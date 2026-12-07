/*
 * XREFs of ?IsSearchConnector@@YAHPEAUIShellItem@@@Z
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z
 * Callees:
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_BOOL8 __fastcall IsSearchConnector(struct IShellItem *a1)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF

  return ((int (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 541065216LL, &v3) >= 0
      && (v3 & 0x20400000) == 0x20400000
      && IsLibrary(a1);
}
