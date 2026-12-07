/*
 * XREFs of ?IsNonEmptyLibrary@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?IsValidLibraryLocation@@YAHPEAUIShellItem@@@Z
 * Callees:
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall IsNonEmptyLibrary(struct IShellItem *a1)
{
  BOOL v1; // ebx
  struct ILibraryDescription *v3; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ILibraryDescription **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3) >= 0 )
  {
    if ( (int)GetAccessibleLibraryLocationCount(v3, &v4) >= 0 )
    {
      v1 = v4 != 0;
    }
    (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v1;
}
