/*
 * XREFs of PathIsEqualOrSubFolder
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ
 * Callees:
 *     PathComparePaths
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
