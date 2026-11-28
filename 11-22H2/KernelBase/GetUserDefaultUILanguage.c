/*
 * XREFs of GetUserDefaultUILanguage @ 0x18000D560
 * Callers:
 *     sub_18000D080 @ 0x18000D080 (sub_18000D080.c)
 *     GetLocaleInfoHelper @ 0x180037450 (GetLocaleInfoHelper.c)
 *     GetThreadUILanguage @ 0x180064640 (GetThreadUILanguage.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     GetFallbackDisplayName @ 0x18013E5B0 (GetFallbackDisplayName.c)
 * Callees:
 *     sub_180147764 @ 0x180147764 (sub_180147764.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = sub_180147764();
  if ( !result )
    return 1033;
  return result;
}
