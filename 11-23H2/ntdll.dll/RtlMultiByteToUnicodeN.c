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

// local variable allocation has failed, the output may be wrong!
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

  CodePageData = RtlpGetCodePageData(
                   0LL,
                   *(__int64 *)&MaxBytesInUnicodeString,
                   (__int64)BytesInUnicodeString,
                   (__int64)MultiByteString);
  RtlCustomCPToUnicodeN(CodePageData, UnicodeString, v9, v8, CustomCPString, BytesInMultiByteString);
  return 0;
}
