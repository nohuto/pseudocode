/*
 * XREFs of PathIsUNCW @ 0x180026B30
 * Callers:
 *     PathRemoveFileSpecW @ 0x18004ABA0 (PathRemoveFileSpecW.c)
 *     sub_18005BB94 @ 0x18005BB94 (sub_18005BB94.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCW(LPCWSTR pszPath)
{
  if ( pszPath )
    return sub_180026B50(pszPath, 0LL, sub_1800678F0);
  else
    return 0;
}
