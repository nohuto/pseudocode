/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     PiiFilterCreate
 */

__int64 __fastcall IsGameManager::RuntimeClassInitialize(IsGameManager *this)
{
  int GameConfigStoreClient; // eax
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // edi
  char *EventW; // rax
  const char *v7; // r9
  void **v8; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF
  char v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  GameConfigStoreClient = CreateGameConfigStoreClient((__int64)&v11);
  v3 = GameConfigStoreClient;
  if ( GameConfigStoreClient < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      242LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)GameConfigStoreClient);
    return v3;
  }
  else
  {
    v4 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = v11;
    if ( v4 )
    {
      FreeGameConfigStoreClient();
    }
    IsGameManager::_pStaticThis = this;
    v5 = PiiFilterCreate((RtlNameValueArray **)this + 9);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        250LL,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(v5 | 0x10000000u));
    }
    else
    {
      *((_DWORD *)this + 20) = 1;
    }
    *((_BYTE *)this + 88) = v5 >= 0;
    EventW = (char *)CreateEventW(0LL, 1, 0, 0LL);
    v8 = (void **)((char *)this + 96);
    if ( v8 == (void **)&v12 )
    {
      if ( (unsigned __int64)(EventW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        CloseHandle(EventW);
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v8,
        EventW);
    }
    if ( !*v8 )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xFE,
        (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v7);
    }
    return 0LL;
  }
}
