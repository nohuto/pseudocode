/*
 * XREFs of ?_CompareStr@@YAHPEBG0_J@Z @ 0x180515570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall _CompareStr(PCWSTR psz1, PCWSTR psz2)
{
  return StrCmpW(psz1, psz2);
}
