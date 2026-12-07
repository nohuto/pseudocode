/*
 * XREFs of ?_CanPasteLink@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 */

__int64 __fastcall _CanPasteLink(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return _ArePasteEffectsAvailable(a1, a3, 4, a4);
}
