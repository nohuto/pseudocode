/*
 * XREFs of PathIsEqualOrSubFolder @ 0x1802A47B0
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18055CDC4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
