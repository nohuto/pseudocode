/*
 * XREFs of ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z
 * Callees:
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsBasicLibrary(struct IShellItem *a1)
{
  unsigned int v1; // ebx
  __int64 *v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 **))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3) >= 0 )
  {
    LOBYTE(v1) = (unsigned int)GetUnsupportedPropFromLibrary(v3) - 2 <= 1;
    (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
  }
  return v1;
}
