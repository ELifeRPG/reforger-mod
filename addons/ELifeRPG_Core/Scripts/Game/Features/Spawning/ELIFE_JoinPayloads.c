//------------------------------------------------------------------------------------------------
class ELIFE_JoinCharacterEntry : JsonApiStruct
{
	string id;
	string name;
	//! Skin tone and head index into ELIFE_AppearanceConfig; -1 when the backend appearance is unknown (the preview then shows the plain prefab).
	int skin = -1;
	int head = -1;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinCharacterEntry()
	{
		RegV("id");
		RegV("name");
		RegV("skin");
		RegV("head");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinSelectPayload : JsonApiStruct
{
	ref array<ref ELIFE_JoinCharacterEntry> characters = {};
	string error;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinSelectPayload()
	{
		RegV("characters");
		RegV("error");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinSpawnPointEntry : JsonApiStruct
{
	//! Position in the snapshot; the pick sends it back.
	int index;
	string name;
	//! Image resource name (.edds), or "" for none.
	string image;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinSpawnPointEntry()
	{
		RegV("index");
		RegV("name");
		RegV("image");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinSpawnSelectPayload : JsonApiStruct
{
	string characterName;
	ref array<ref ELIFE_JoinSpawnPointEntry> points = {};
	string error;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinSpawnSelectPayload()
	{
		RegV("characterName");
		RegV("points");
		RegV("error");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinCreatePayload : JsonApiStruct
{
	//! int, not bool: bools pack as 1 or 0 (docs/backend-api.md).
	int canGoBack;
	string error;
	string firstName;
	string lastName;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinCreatePayload()
	{
		RegV("canGoBack");
		RegV("error");
		RegV("firstName");
		RegV("lastName");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinLinkPayload : JsonApiStruct
{
	string url;
	string code;
	//! Localisation key, or "" for no hint.
	string hint;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinLinkPayload()
	{
		RegV("url");
		RegV("code");
		RegV("hint");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinBanPayload : JsonApiStruct
{
	string reason;
	string until;
	string appealUrl;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinBanPayload()
	{
		RegV("reason");
		RegV("until");
		RegV("appealUrl");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinWhitelistPayload : JsonApiStruct
{
	string url;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinWhitelistPayload()
	{
		RegV("url");
	}
}

//------------------------------------------------------------------------------------------------
class ELIFE_JoinErrorPayload : JsonApiStruct
{
	string messageKey;

	//------------------------------------------------------------------------------------------------
	void ELIFE_JoinErrorPayload()
	{
		RegV("messageKey");
	}
}
