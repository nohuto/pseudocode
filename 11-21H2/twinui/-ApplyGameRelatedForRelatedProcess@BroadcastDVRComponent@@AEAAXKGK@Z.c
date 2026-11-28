/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x180178720
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x1801785B0 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069EA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD a2,
        char a3,
        DWORD a4)
{
  HANDLE v7; // rax
  HANDLE v8; // rax
  void *v9; // rbx
  int LargestValidResourceRequest; // eax
  int v11; // r14d
  int v12; // eax
  char v13; // al
  int v14; // r9d
  const char *v15; // r9
  void *v16; // [rsp+20h] [rbp-50h] BYREF
  void *v17; // [rsp+28h] [rbp-48h] BYREF
  void *v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+38h] [rbp-38h] BYREF
  __int128 v20; // [rsp+48h] [rbp-28h]
  __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  RmGameModeInitializeResourceRequest(&v19);
  v17 = 0LL;
  v7 = OpenProcess(0x1000u, 0, a4);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v17,
    v7);
  v16 = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  if ( v17 )
  {
    v16 = 0LL;
    v8 = OpenProcess(0x1000u, 0, a2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &v16,
      v8);
    v18 = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v18);
    v9 = v16;
    if ( v16 )
    {
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&v19);
      v11 = LargestValidResourceRequest;
      if ( LargestValidResourceRequest < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x8D9,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(LargestValidResourceRequest | 0x10000000u));
      if ( v11 >= 0 )
      {
        DWORD1(v19) = 0;
        *((_QWORD *)&v19 + 1) = 0LL;
        v12 = v21 | 1;
        LODWORD(v21) = v21 | 1;
        *(_QWORD *)((char *)&v20 + 4) = 0x1E00000032LL;
        HIDWORD(v20) |= 7u;
        if ( (a3 & 1) != 0 )
          LODWORD(v21) = v12 | 2;
        if ( (a3 & 4) != 0 )
        {
          BYTE4(v21) = 6;
        }
        else
        {
          v13 = 2;
          if ( (a3 & 8) != 0 )
            v13 = 3;
          BYTE4(v21) = v13;
        }
        v14 = RmGameModeRegisterPairedAuxiliaryProcess(v9, &v19, v17, 0LL);
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073740008 )
        {
          v15 = (const char *)(v14 | 0x10000000u);
          if ( (int)v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x8FA,
              (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v15);
        }
      }
    }
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v16);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
}
