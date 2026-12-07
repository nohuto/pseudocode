/*
 * XREFs of RtlUnicodeToOemN
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 * Callees:
 *     RtlpGetCodePageData
 *     RtlUnicodeToCustomCPN
 */

// local variable allocation has failed, the output may be wrong!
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

  CodePageData = RtlpGetCodePageData(
                   0LL,
                   *(__int64 *)&MaxBytesInOemString,
                   (__int64)BytesInOemString,
                   (__int64)UnicodeString);
  return RtlUnicodeToCustomCPN(CodePageData, OemString, v9, v8, v7, BytesInUnicodeString);
}
