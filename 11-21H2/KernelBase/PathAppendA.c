/*
 * XREFs of PathAppendA @ 0x180113B80
 * Callers:
 *     <none>
 * Callees:
 *     CharNextA @ 0x180091840 (CharNextA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180112B88 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x18011315C (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 */

BOOL __stdcall PathAppendA(LPSTR pszPath, LPCSTR pszMore)
{
  BOOL v2; // ebx
  size_t v4; // rdx
  CHAR *v5; // r9

  v2 = 0;
  if ( !pszPath || !pszMore )
    return 0;
  if ( !(unsigned int)PathIsUNCExA(pszMore, 0LL) && *v5 == 92 )
  {
    do
      v5 = CharNextA(v5);
    while ( *v5 == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, v4, pszPath, (BYTE *)v5) >= 0;
  return v2;
}
