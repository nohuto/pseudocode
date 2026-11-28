/*
 * XREFs of StrChrA_MB @ 0x1800586F0
 * Callers:
 *     StrChrA @ 0x180058360 (StrChrA.c)
 *     StrStrA @ 0x180058620 (StrStrA.c)
 *     sub_180135644 @ 0x180135644 (sub_180135644.c)
 * Callees:
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     sub_1800FBB08 @ 0x1800FBB08 (sub_1800FBB08.c)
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
    while ( (unsigned int)sub_1800FBB08(*(unsigned __int16 *)v5, a2) )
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
