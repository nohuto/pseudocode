/*
 * XREFs of RtlMultiByteToUnicodeN
 * Callers:
 *     LdrpEtwLogLoaderSnaps
 *     mbstowcs
 *     RtlConsoleMultiByteToUnicodeN
 *     RtlCreateEnvironmentEx
 * Callees:
 *     RtlCustomCPToUnicodeN
 *     RtlpGetCodePageData
 */

NTSTATUS RtlMultiByteToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCSTR MultiByteString,
        ULONG BytesInMultiByteString)
{
  _CPTABLEINFO *CodePageData; // rax
  PCH CustomCPString; // r9
  PULONG v8; // r10
  ULONG v9; // r11d

  CodePageData = RtlpGetCodePageData(0);
  RtlCustomCPToUnicodeN(CodePageData, UnicodeString, v9, v8, CustomCPString, BytesInMultiByteString);
  return 0;
}
