/*
 * XREFs of ExpSingleStringCheck
 * Callers:
 *     ExpStringCheck
 * Callees:
 *     RtlComputeCrc32
 *     RtlInitUnicodeString
 */

ULONG32 __fastcall ExpSingleStringCheck(PCWSTR SourceString)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return RtlComputeCrc32(0, DestinationString.Buffer, DestinationString.Length);
}
