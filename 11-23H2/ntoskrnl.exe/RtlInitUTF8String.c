/*
 * XREFs of RtlInitUTF8String
 * Callers:
 *     PiGetDefaultMessageString
 * Callees:
 *     RtlInitAnsiString
 */

void RtlInitUTF8String(PUTF8_STRING DestinationString, PCSZ SourceString)
{
  RtlInitAnsiString(DestinationString, SourceString);
}
