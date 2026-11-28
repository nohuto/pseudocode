/*
 * XREFs of PathAppendA @ 0x1800F5890
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800F53FA (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 */

BOOL __stdcall PathAppendA(LPSTR pszPath, LPCSTR pszMore)
{
  BOOL v2; // ebx
  unsigned __int64 v4; // rdx
  const CHAR *v5; // r9

  v2 = 0;
  if ( !pszPath || !pszMore )
    return 0;
  if ( !(unsigned int)PathIsUNCExA(pszMore, 0LL) && *v5 == 92 )
  {
    do
      v5 = CharNextA(v5);
    while ( *v5 == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, v4, pszPath, v5) >= 0;
  return v2;
}
