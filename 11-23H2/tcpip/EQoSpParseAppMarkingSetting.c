/*
 * XREFs of EQoSpParseAppMarkingSetting @ 0x1C024D69C
 * Callers:
 *     EQoSpProcessAppMarkingSettings @ 0x1C024D894 (EQoSpProcessAppMarkingSettings.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpParseAppMarkingSetting(PCWSTR SourceString)
{
  _UNICODE_STRING String2; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  String2 = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  RtlInitUnicodeString(&String2, L"Ignored");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyAppMarkingSetting = 0;
    return 0LL;
  }
  RtlInitUnicodeString(&String2, L"Allowed");
  if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
  {
    EQoSpPolicyAppMarkingSetting = 1;
    return 0LL;
  }
  return 3221225485LL;
}
