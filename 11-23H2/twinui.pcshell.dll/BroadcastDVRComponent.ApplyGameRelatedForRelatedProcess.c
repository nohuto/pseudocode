/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 */

void __fastcall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD a2,
        char a3,
        DWORD a4)
{
  HANDLE v7; // rax
  char *v8; // rdi
  HANDLE v9; // rax
  char *v10; // rbx
  int LargestValidResourceRequest; // esi
  int v12; // eax
  char v13; // al
  int v14; // r9d
  const char *v15; // r9
  HANDLE hObject; // [rsp+20h] [rbp-40h] BYREF
  __int128 v17; // [rsp+28h] [rbp-38h] BYREF
  __int128 v18; // [rsp+38h] [rbp-28h]
  __int64 v19; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v17 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  RmGameModeInitializeResourceRequest((__int64)&v17);
  hObject = 0LL;
  v7 = OpenProcess(0x1000u, 0, a4);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    v7);
  v8 = (char *)hObject;
  if ( hObject )
  {
    hObject = 0LL;
    v9 = OpenProcess(0x1000u, 0, a2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      v9);
    v10 = (char *)hObject;
    if ( hObject )
    {
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest((__int64)&v17);
      if ( LargestValidResourceRequest >= 0 )
      {
        DWORD1(v17) = 0;
        v12 = v19 | 1;
        *((_QWORD *)&v17 + 1) = 0LL;
        HIDWORD(v18) |= 7u;
        LODWORD(v19) = v19 | 1;
        *(_QWORD *)((char *)&v18 + 4) = 0x1E00000032LL;
        if ( (a3 & 1) != 0 )
        {
          LODWORD(v19) = v12 | 2;
        }
        if ( (a3 & 4) != 0 )
        {
          BYTE4(v19) = 6;
        }
        else
        {
          v13 = 2;
          if ( (a3 & 8) != 0 )
          {
            v13 = 3;
          }
          BYTE4(v19) = v13;
        }
        v14 = RmGameModeRegisterPairedAuxiliaryProcess((__int64)v10, (__int64)&v17, (__int64)v8, 0LL);
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073740008 )
        {
          v15 = (const char *)(v14 | 0x10000000u);
          if ( (int)v15 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2344LL,
              (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v15);
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2311LL,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(LargestValidResourceRequest | 0x10000000u));
      }
    }
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v10);
    }
  }
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v8);
  }
}
