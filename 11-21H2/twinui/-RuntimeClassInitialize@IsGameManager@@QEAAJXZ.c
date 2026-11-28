/*
 * XREFs of ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180069450
 * Callers:
 *     ??$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z @ 0x180069F54 (--$MakeAndInitialize@VIsGameManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVIsGameManager@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     PiiFilterCreate @ 0x180069314 (PiiFilterCreate.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IsGameManager::RuntimeClassInitialize(IsGameManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdi
  __int64 v5; // rcx
  int v6; // edi
  HANDLE EventW; // rax
  void **v8; // rbx
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v12; // [rsp+38h] [rbp+10h] BYREF
  __int64 v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = 0LL;
  v2 = CreateGameConfigStoreClient(&v13);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEB,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  else
  {
    v4 = v13;
    v5 = *((_QWORD *)this + 2);
    if ( v13 != v5 )
    {
      if ( v5 )
        FreeGameConfigStoreClient();
      *((_QWORD *)this + 2) = v4;
    }
    IsGameManager::_pStaticThis = this;
    v6 = PiiFilterCreate((RtlNameValueArray **)this + 9);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF3,
        (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(v6 | 0x10000000u));
    else
      *((_DWORD *)this + 20) = 1;
    *((_BYTE *)this + 88) = v6 >= 0;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v8 = (void **)((char *)this + 96);
    v12 = EventW;
    if ( v8 != &v12 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v8,
        EventW);
      v12 = 0LL;
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
    if ( !*v8 )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0xF7,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        v9);
    return 0LL;
  }
}
