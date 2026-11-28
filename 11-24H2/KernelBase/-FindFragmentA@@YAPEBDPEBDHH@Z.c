/*
 * XREFs of ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x18012E9A4
 * Callers:
 *     UrlGetLocationA @ 0x18012F700 (UrlGetLocationA.c)
 * Callees:
 *     StrChrA_MB @ 0x180039480 (StrChrA_MB.c)
 *     StrCmpNIA @ 0x1800CAC70 (StrCmpNIA.c)
 */

const char *__fastcall FindFragmentA(CHAR *lpsz, int a2, int a3)
{
  LPSTR v6; // rbx
  LPSTR v7; // rax
  __int64 i; // rdi
  unsigned __int64 v9; // r8

  v6 = StrChrA_MB(lpsz, 35, a2);
  if ( v6 )
  {
    if ( a3 )
    {
      v7 = StrChrA_MB(lpsz, 63, a2);
      if ( !v7 || v7 >= v6 )
      {
        do
        {
          for ( i = 0LL; (unsigned int)i < 0x13; i = (unsigned int)(i + 1) )
          {
            v9 = LODWORD((&off_1801ADC20)[3 * i + 2]);
            if ( v9 <= v6 - lpsz && !StrCmpNIA(&v6[-v9], (&off_1801ADC20)[3 * i], v9) )
              return v6;
          }
          v6 = StrChrA_MB(v6 + 1, 35, a2);
        }
        while ( v6 );
      }
    }
  }
  return v6;
}
