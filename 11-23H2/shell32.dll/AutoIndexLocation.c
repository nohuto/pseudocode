/*
 * XREFs of ?AutoIndexLocation@@YAJPEAUIShellItem@@@Z
 * Callers:
 *     LibraryAddLocations
 * Callees:
 *     ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AutoIndexLocation(struct IShellItem *a1)
{
  int v1; // ebx
  struct IShellItemArray *v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = STORAGE_SHCreateShellItemArrayFromShellItem(
         (__int64)a1,
         (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         (__int64)&v3);
  if ( v1 >= 0 )
  {
    v1 = AutoIndexLocations(v3);
    ((void (__fastcall *)(struct IShellItemArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)v1;
}
