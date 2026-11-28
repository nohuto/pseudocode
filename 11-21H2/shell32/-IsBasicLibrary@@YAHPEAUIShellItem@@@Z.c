/*
 * XREFs of ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z @ 0x1802DC494
 * Callers:
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802DD01C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x1803292BC (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUnsupportedPropFromLibrary@@YA?AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z @ 0x1802DBA64 (-GetUnsupportedPropFromLibrary@@YA-AW4NONINDEXEDPROP@@PEAUILibraryDescription@@@Z.c)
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
