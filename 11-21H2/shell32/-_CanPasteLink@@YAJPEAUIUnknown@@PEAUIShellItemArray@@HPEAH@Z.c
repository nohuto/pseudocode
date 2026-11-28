/*
 * XREFs of ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802B7CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _CanPasteLink(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return _ArePasteEffectsAvailable(a1, a3, 4LL, a4);
}
