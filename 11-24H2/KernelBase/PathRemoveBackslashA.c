/*
 * XREFs of PathRemoveBackslashA @ 0x180139B10
 * Callers:
 *     <none>
 * Callees:
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180036F90 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     CharPrevA @ 0x1800383F0 (CharPrevA.c)
 */

LPSTR __stdcall PathRemoveBackslashA(LPSTR pszPath)
{
  unsigned __int64 *v1; // r9
  LPSTR result; // rax
  bool v4; // zf
  LPCSTR lpszCurrent; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  lpszCurrent = 0LL;
  if ( pszPath )
  {
    v4 = (unsigned int)PathCchRemoveBackslashExA((BYTE *)pszPath, 0x8000uLL, (BYTE **)&lpszCurrent, v1) == 1;
    result = (LPSTR)lpszCurrent;
    if ( v4 && lpszCurrent > pszPath && !*lpszCurrent )
      return CharPrevA(pszPath, lpszCurrent);
  }
  return result;
}
