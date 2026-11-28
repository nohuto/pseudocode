/*
 * XREFs of GetUserDefaultUILanguage @ 0x18000D560
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x18000D080 (ConvertTimeZoneMuiStrings.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetThreadUILanguage @ 0x180064530 (GetThreadUILanguage.c)
 *     EnumResourceLanguagesInternal @ 0x1800AE6DC (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x180136EA0 (GetFallbackDisplayName.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x180140054 (AltGetSystemDefaultUILanguage.c)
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
