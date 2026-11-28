/*
 * XREFs of RtlAnsiStringToUnicodeString @ 0x1800B21D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlAnsiStringToUnicodeString(
        PUNICODE_STRING DestinationString,
        PCANSI_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return __imp_RtlAnsiStringToUnicodeString(DestinationString, SourceString, AllocateDestinationString);
}
