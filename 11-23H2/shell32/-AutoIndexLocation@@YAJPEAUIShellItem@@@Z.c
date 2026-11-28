/*
 * XREFs of ?AutoIndexLocation@@YAJPEAUIShellItem@@@Z @ 0x18062E10C
 * Callers:
 *     LibraryAddLocations @ 0x180630480 (LibraryAddLocations.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x18062E184 (-AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall AutoIndexLocation(struct IShellItem *a1)
{
  int v1; // ebx
  struct IShellItemArray *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = STORAGE_SHCreateShellItemArrayFromShellItem(a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v3);
  if ( v1 >= 0 )
  {
    v1 = AutoIndexLocations(v3);
    ((void (__fastcall *)(struct IShellItemArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)v1;
}
