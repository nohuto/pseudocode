/*
 * XREFs of PathMakeUniqueName @ 0x1802D4460
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx @ 0x1802D4490 (PathMakeUniqueNameEx.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(pszUniqueName, *(unsigned __int64 *)&cchMax, (unsigned __int16 *)pszDir, 1, 0LL);
}
