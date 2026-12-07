/*
 * XREFs of PathMakeUniqueName
 * Callers:
 *     <none>
 * Callees:
 *     PathMakeUniqueNameEx
 */

BOOL __stdcall PathMakeUniqueName(
        PWSTR pszUniqueName,
        UINT cchMax,
        PCWSTR pszTemplate,
        PCWSTR pszLongPlate,
        PCWSTR pszDir)
{
  return PathMakeUniqueNameEx(pszUniqueName, cchMax, pszTemplate, pszLongPlate, (unsigned __int16 *)pszDir, 1, 0LL);
}
