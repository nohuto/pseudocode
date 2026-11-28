/*
 * XREFs of PathIsUNCA @ 0x1800FCEE0
 * Callers:
 *     PathRemoveFileSpecA @ 0x1800FCF00 (PathRemoveFileSpecA.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCA(LPCSTR pszPath)
{
  if ( pszPath )
    return sub_1800FCACA(pszPath, 0LL);
  else
    return 0;
}
