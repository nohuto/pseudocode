/*
 * XREFs of ?IsFilteredSet@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetRootLibraryFromItem
 *     IsEqualGUID
 */

__int64 __fastcall IsFilteredSet(IUnknown *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *v5; // [rsp+38h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF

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
      if ( (int)IUnknown_GetClassID(v4, (__int64)v6) >= 0 )
      {
        LOBYTE(v2) = !IsEqualGUID(v6, &CLSID_LibraryFolder);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  return v2;
}
