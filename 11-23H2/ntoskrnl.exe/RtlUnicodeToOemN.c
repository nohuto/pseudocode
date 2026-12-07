/*
 * XREFs of RtlUnicodeToOemN
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 * Callees:
 *     RtlpGetCodePageData
 *     RtlUnicodeToCustomCPN
 */

NTSTATUS __stdcall RtlUnicodeToOemN(
        PCHAR OemString,
        ULONG MaxBytesInOemString,
        PULONG BytesInOemString,
        PCWCH UnicodeString,
        ULONG BytesInUnicodeString)
{
  __int128 *CodePageData; // rax

  CodePageData = RtlpGetCodePageData(0LL);
  return RtlUnicodeToCustomCPN(
           (PCPTABLEINFO)CodePageData,
           OemString,
           MaxBytesInOemString,
           BytesInOemString,
           (PWCH)UnicodeString,
           BytesInUnicodeString);
}
