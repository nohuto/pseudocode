/*
 * XREFs of ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x18010C91C
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18010850C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x18010C5E4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsSearchConnector(struct IShellItem *a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  return ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 541065216LL, &v3) >= 0
      && (v3 & 0x20400000) == 0x20400000
      && IsLibrary(a1);
}
