/*
 * XREFs of ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x18032EA1C
 * Callers:
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x180330E64 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x18039F72C (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetRootLibraryFromItem @ 0x1801DC8FA (GetRootLibraryFromItem.c)
 */

__int64 __fastcall IsFilteredSet(IUnknown *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp-30h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-28h] BYREF

  v2 = 0;
  if ( (int)GetRootLibraryFromItem(a1, &v5) >= 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl[1].QueryInterface)(
           a1,
           0LL,
           &BHID_SFObject,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v4) >= 0 )
    {
      if ( (int)IUnknown_GetClassID(v4, &rguid1) >= 0 )
        LOBYTE(v2) = IsEqualGUID(&rguid1, &CLSID_LibraryFolder) == 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  return v2;
}
