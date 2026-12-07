/*
 * XREFs of RtlpLangNameInMultiSzString
 * Callers:
 *     _RtlpMuiRegAddBaseLanguage
 *     _RtlpMuiRegValidateAndGetInstallFallbackBase
 *     RtlpAddLanguagesToMultiSZ
 *     RtlpIsALicensedLIPLanguage
 *     RtlpIsALicensedRegularLanguage
 * Callees:
 *     _wcsicmp
 */

char __fastcall RtlpLangNameInMultiSzString(wchar_t *String1, wchar_t *String2)
{
  char v2; // bl
  const wchar_t *v4; // rdi
  __int64 v5; // rax

  v2 = 0;
  v4 = String1;
  if ( String1 && String2 )
  {
    while ( *v4 )
    {
      if ( !wcsicmp(v4, String2) )
      {
        return 1;
      }
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v4[v5] );
      v4 += v5 + 1;
      if ( !v4 )
      {
        return v2;
      }
    }
  }
  return v2;
}
