/*
 * XREFs of PathIsUNCA @ 0x1801116F0
 * Callers:
 *     PathRemoveFileSpecA @ 0x180036F30 (PathRemoveFileSpecA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCA(LPCSTR pszPath)
{
  BOOL result; // eax

  result = 0;
  if ( pszPath && *pszPath == 92 && pszPath[1] == 92 )
    return pszPath[2] != 63;
  return result;
}
