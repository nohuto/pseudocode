/*
 * XREFs of ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1805DA9BC
 * Callers:
 *     ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1805DAE80 (-GetGroupPath@@YAJPEBGPEAGKH@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x1805DBF1C (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall FileName_MakeLegal(WCHAR *lpsz)
{
  WCHAR *i; // rdi
  WCHAR v3; // ax
  LPWSTR j; // rcx

  for ( i = lpsz; *i; i = CharNextW(i) )
  {
    if ( !(unsigned int)PathIsValidCharW(*i, g_LFNGroups != 0 ? 484 : 260) )
      *i = 95;
  }
  if ( !g_LFNGroups )
  {
    v3 = *lpsz;
    for ( j = lpsz; v3; v3 = *j )
    {
      if ( v3 == 32 )
        *j = 95;
      j = CharNextW(j);
      if ( (__int64)(((char *)j - (char *)lpsz) & 0xFFFFFFFFFFFFFFFEuLL) >= 16 )
        break;
    }
    *j = 0;
  }
}
