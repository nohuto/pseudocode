/*
 * XREFs of RtlUnicodeToOemN
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 * Callees:
 *     RtlpGetCodePageData
 *     RtlUnicodeToCustomCPN
 */

NTSTATUS RtlUnicodeToOemN(
        PCHAR OemString,
        ULONG MaxBytesInOemString,
        PULONG BytesInOemString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  _CPTABLEINFO *CodePageData; // rax
  PWCH v7; // r9
  PULONG v8; // r10
  ULONG v9; // r11d

  CodePageData = RtlpGetCodePageData(0);
  return RtlUnicodeToCustomCPN(CodePageData, OemString, v9, v8, v7, BytesInUnicodeString);
}
