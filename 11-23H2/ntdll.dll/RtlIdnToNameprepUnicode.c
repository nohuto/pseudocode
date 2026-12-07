/*
 * XREFs of RtlIdnToNameprepUnicode
 * Callers:
 *     <none>
 * Callees:
 *     RtlpNameprepAsciiWorker
 */

NTSTATUS RtlIdnToNameprepUnicode(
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
           0);
}
