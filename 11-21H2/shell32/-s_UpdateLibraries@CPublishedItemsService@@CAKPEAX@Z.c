/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180420820
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z @ 0x180420448 (-NextItem@CContainerIterator@@SAJPEAUIEnumShellItems@@PEAPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdateLibraries(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  HRESULT v4; // ebx
  __int64 v5; // r8
  IShellItem *psiLibrary; // [rsp+30h] [rbp-38h] BYREF
  struct IEnumShellItems *v8; // [rsp+38h] [rbp-30h] BYREF
  void *ppv[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_PublishedItems_UpdateLibrariesThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, struct IEnumShellItems **))(*(_QWORD *)ppv[0]
                                                                                                  + 24LL))(
             ppv[0],
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v8) >= 0 )
      {
        while ( !(unsigned int)CContainerIterator::NextItem(v8, (struct IShellItem2 **)&psiLibrary) )
        {
          SHResolveLibrary(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        ((void (__fastcall *)(struct IEnumShellItems *))v8->lpVtbl->Release)(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      &ShellTask_PublishedItems_UpdateLibrariesThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)ppv);
  return 0LL;
}
