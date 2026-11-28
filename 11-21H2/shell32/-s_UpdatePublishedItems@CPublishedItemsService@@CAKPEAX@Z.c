/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x1804209B0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IUnknown_ResolveItem @ 0x1802919EC (IUnknown_ResolveItem.c)
 *     CWSDPublisher_CreateInstance @ 0x180404BD0 (CWSDPublisher_CreateInstance.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  LPITEMIDLIST v4; // rcx
  HRESULT v5; // ebx
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // edi
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-30h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-28h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-20h] BYREF

  v3 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, v12) >= 0 )
    {
      IUnknown_ResolveItem((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v12[0], v7, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12[0] + 16LL))(v12[0]);
    }
    if ( v3 )
    {
      v8 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
        v8 = SHChangeNotifySuspendResume(1LL, ppidl, 0LL, 0LL);
      v4 = ppidl;
      if ( ppidl )
      {
        if ( v8 )
        {
          SHChangeNotifySuspendResume(0LL, ppidl, 0LL, 0LL);
          v4 = ppidl;
        }
        CoTaskMemFree(v4);
      }
    }
    if ( !v5 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
