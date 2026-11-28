/*
 * XREFs of PathRemoveBackslashA @ 0x18014E290
 * Callers:
 *     <none>
 * Callees:
 *     CharPrevA @ 0x180081090 (CharPrevA.c)
 *     sub_18014D1D4 @ 0x18014D1D4 (sub_18014D1D4.c)
 */

LPSTR __stdcall PathRemoveBackslashA(LPSTR pszPath)
{
  LPSTR result; // rax
  bool v3; // zf
  LPCSTR lpszCurrent; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  lpszCurrent = 0LL;
  if ( pszPath )
  {
    v3 = (unsigned int)sub_18014D1D4(pszPath, 0x8000uLL, &lpszCurrent) == 1;
    result = (LPSTR)lpszCurrent;
    if ( v3 && lpszCurrent > pszPath && !*lpszCurrent )
      return CharPrevA(pszPath, lpszCurrent);
  }
  return result;
}
