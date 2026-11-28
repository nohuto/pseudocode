/*
 * XREFs of WSCSetApplicationCategory @ 0x1800ADA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCSetApplicationCategory(
        LPCWSTR Path,
        DWORD PathLength,
        LPCWSTR Extra,
        DWORD ExtraLength,
        DWORD PermittedLspCategories,
        DWORD *pPrevPermLspCat,
        LPINT lpErrno)
{
  *lpErrno = 127;
  return -1;
}
