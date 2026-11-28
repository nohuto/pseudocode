/*
 * XREFs of PathCombineA @ 0x18014D790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18014CF18 @ 0x18014CF18 (sub_18014CF18.c)
 */

LPSTR __stdcall PathCombineA(LPSTR pszDest, LPCSTR pszDir, LPCSTR pszFile)
{
  CHAR *v3; // rbx

  v3 = 0LL;
  if ( !pszDest )
    return 0LL;
  if ( (int)sub_18014CF18(pszDest, (__int64)pszDir, (__int64)pszDir, pszFile) >= 0 )
    return pszDest;
  return v3;
}
