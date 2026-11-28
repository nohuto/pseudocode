/*
 * XREFs of PathFindExtensionW_0 @ 0x1801985A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPWSTR __stdcall PathFindExtensionW_0(LPCWSTR pszPath)
{
  return (LPWSTR)((unsigned __int64)&word_1802A37D8 & -(__int64)(pszPath != 0LL));
}
