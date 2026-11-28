/*
 * XREFs of ?_OnNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _OnNewFolder(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1, 0LL, 4u, (__int64)"NewFolder");
}
