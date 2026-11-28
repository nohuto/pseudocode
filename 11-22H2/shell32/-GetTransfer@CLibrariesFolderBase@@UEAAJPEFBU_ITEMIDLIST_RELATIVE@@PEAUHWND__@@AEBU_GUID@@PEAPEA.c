/*
 * XREFs of ?GetTransfer@CLibrariesFolderBase@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A3C90 (-s_CreateInstance@CLibrariesTransfer@@SAJPEAUITransferSource@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CLibrariesFolderBase::GetTransfer(
        CLibrariesFolderBase *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  int Instance; // ebx
  struct ITransferSource *v8; // [rsp+30h] [rbp-28h] BYREF

  Instance = (*(__int64 (__fastcall **)(char *, const struct _ITEMIDLIST_RELATIVE *, HWND, GUID *, struct ITransferSource **))(*((_QWORD *)this - 2) + 152LL))(
               (char *)this - 16,
               a2,
               a3,
               &GUID_00adb003_bde9_45c6_8e29_d09f9353e108,
               &v8);
  if ( Instance >= 0 )
  {
    Instance = CLibrariesTransfer::s_CreateInstance(v8, a4, a5);
    ((void (__fastcall *)(struct ITransferSource *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)Instance;
}
