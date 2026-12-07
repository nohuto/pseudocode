/*
 * XREFs of RtlIdnToAscii
 * Callers:
 *     <none>
 * Callees:
 *     RtlpNameprepAsciiWorker
 */

NTSTATUS RtlIdnToAscii(
        ULONG Flags,
        PCWSTR SourceString,
        LONG SourceStringLength,
        PWSTR DestinationString,
        PLONG DestinationStringLength)
{
  return RtlpNameprepAsciiWorker(
           Flags,
           (unsigned __int16 *)SourceString,
           SourceStringLength,
           DestinationString,
           DestinationStringLength,
           1);
}
