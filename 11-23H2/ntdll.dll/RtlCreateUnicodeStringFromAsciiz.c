/*
 * XREFs of RtlCreateUnicodeStringFromAsciiz
 * Callers:
 *     <none>
 * Callees:
 *     RtlAnsiStringToUnicodeString
 *     RtlInitAnsiStringEx
 */

BOOLEAN RtlCreateUnicodeStringFromAsciiz(PUNICODE_STRING DestinationString, PCSTR SourceString)
{
  _STRING DestinationStringa; // [rsp+20h] [rbp-18h] BYREF

  return RtlInitAnsiStringEx(&DestinationStringa, SourceString) >= 0
      && RtlAnsiStringToUnicodeString(DestinationString, &DestinationStringa, 1u) >= 0;
}
