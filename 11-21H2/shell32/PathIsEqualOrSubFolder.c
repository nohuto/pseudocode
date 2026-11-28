/*
 * XREFs of PathIsEqualOrSubFolder @ 0x180261E00
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
