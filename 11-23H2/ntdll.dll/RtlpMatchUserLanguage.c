/*
 * XREFs of RtlpMatchUserLanguage
 * Callers:
 *     RtlLocaleNameToLcid
 * Callees:
 *     __security_check_cookie
 *     RtlCompareUnicodeString
 *     RtlInitUnicodeString
 *     RtlpGetUserLocaleName
 */

bool __fastcall RtlpMatchUserLanguage(PCWSTR SourceString, __int64 a2)
{
  UNICODE_STRING String2; // [rsp+20h] [rbp-E8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D8h] BYREF
  char v6; // [rsp+40h] [rbp-C8h] BYREF

  String2.Buffer = (wchar_t *)&v6;
  String2.MaximumLength = 170;
  if ( (int)RtlpGetUserLocaleName(&String2, a2) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  return RtlCompareUnicodeString(&DestinationString, &String2, 1u) == 0;
}
