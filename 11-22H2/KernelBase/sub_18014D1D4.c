/*
 * XREFs of sub_18014D1D4 @ 0x18014D1D4
 * Callers:
 *     sub_18014D274 @ 0x18014D274 (sub_18014D274.c)
 *     sub_18014D428 @ 0x18014D428 (sub_18014D428.c)
 *     PathRemoveBackslashA @ 0x18014E290 (PathRemoveBackslashA.c)
 * Callees:
 *     CharPrevA @ 0x180081090 (CharPrevA.c)
 *     PathIsRootA_0 @ 0x18014D130 (PathIsRootA_0.c)
 */

__int64 __fastcall sub_18014D1D4(LPCSTR pszPath, unsigned __int64 a2, const CHAR **a3)
{
  const CHAR *v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned int v7; // ebp
  LPSTR v8; // r14

  v4 = pszPath;
  if ( a3 )
    *a3 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( pszPath[v5] );
  if ( v5 >= a2 )
    return 2147942487LL;
  v7 = 1;
  if ( v5 )
  {
    v8 = CharPrevA(pszPath, &pszPath[v5]);
    if ( *v8 == 92 )
    {
      --v5;
      if ( !PathIsRootA_0(v4) )
      {
        *v8 = 0;
        v7 = 0;
      }
    }
    v4 += v5;
  }
  if ( a3 )
    *a3 = v4;
  return v7;
}
