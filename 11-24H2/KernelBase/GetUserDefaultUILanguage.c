/*
 * XREFs of GetUserDefaultUILanguage @ 0x1800BB0A0
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B00 (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800BAA30 (GetFallbackDisplayName.c)
 *     GetFallbackRegionDisplayName @ 0x1800BABB4 (GetFallbackRegionDisplayName.c)
 *     GetFallbackLanguageName @ 0x1800BABFC (GetFallbackLanguageName.c)
 *     GetThreadUILanguage @ 0x1800BADC0 (GetThreadUILanguage.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x180136F60 (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
