/*
 * XREFs of GetUserDefaultUILanguage @ 0x18008AFF0
 * Callers:
 *     GetThreadUILanguage @ 0x180049780 (GetThreadUILanguage.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     ConvertTimeZoneMuiStrings @ 0x180089DE8 (ConvertTimeZoneMuiStrings.c)
 *     GetFallbackDisplayName @ 0x1800AF780 (GetFallbackDisplayName.c)
 *     EnumResourceLanguagesInternal @ 0x1800B18EC (EnumResourceLanguagesInternal.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x18010D1C4 (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
