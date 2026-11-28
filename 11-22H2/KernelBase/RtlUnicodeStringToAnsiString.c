/*
 * XREFs of RtlUnicodeStringToAnsiString @ 0x1800B21E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlUnicodeStringToAnsiString(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return __imp_RtlUnicodeStringToAnsiString(DestinationString, SourceString, AllocateDestinationString);
}
