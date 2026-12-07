/*
 * XREFs of RtlMultiByteToUnicodeN
 * Callers:
 *     mbstowcs
 *     RtlAnsiStringToUnicodeString
 * Callees:
 *     RtlCustomCPToUnicodeN
 *     RtlpGetCodePageData
 */

NTSTATUS __stdcall RtlMultiByteToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        const CHAR *MultiByteString,
        ULONG BytesInMultiByteString)
{
  __int128 *CodePageData; // rax

  CodePageData = RtlpGetCodePageData(0LL);
  RtlCustomCPToUnicodeN(
    (PCPTABLEINFO)CodePageData,
    UnicodeString,
    MaxBytesInUnicodeString,
    BytesInUnicodeString,
    (PCH)MultiByteString,
    BytesInMultiByteString);
  return 0;
}
