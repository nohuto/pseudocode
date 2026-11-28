/*
 * XREFs of StrChrA_MB @ 0x1800585E0
 * Callers:
 *     StrChrA @ 0x180058250 (StrChrA.c)
 *     StrStrA @ 0x180058510 (StrStrA.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x18012DF34 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 * Callees:
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 *     ChrCmpA_inline @ 0x1800F4438 (ChrCmpA_inline.c)
 */

const CHAR *__fastcall StrChrA_MB(const CHAR *lpsz, unsigned __int16 a2, int a3)
{
  CHAR v3; // al
  const CHAR *v5; // rbx

  v3 = *lpsz;
  v5 = lpsz;
  if ( !*lpsz )
    return 0LL;
  if ( a3 )
  {
    while ( (unsigned int)ChrCmpA_inline(*(unsigned __int16 *)v5, a2) )
    {
      v5 = CharNextA(v5);
      if ( !*v5 )
        return 0LL;
    }
  }
  else
  {
    while ( v3 != (_BYTE)a2 )
    {
      v3 = *++v5;
      if ( !*v5 )
        return 0LL;
    }
  }
  return v5;
}
