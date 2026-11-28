/*
 * XREFs of WSCGetApplicationCategory @ 0x1800AD9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCGetApplicationCategory(
        LPCWSTR Path,
        DWORD PathLength,
        LPCWSTR Extra,
        DWORD ExtraLength,
        DWORD *pPermittedLspCategories,
        LPINT lpErrno)
{
  *lpErrno = 127;
  return -1;
}
