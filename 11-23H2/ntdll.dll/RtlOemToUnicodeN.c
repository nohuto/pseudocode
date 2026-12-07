/*
 * XREFs of RtlOemToUnicodeN
 * Callers:
 *     RtlCreateEnvironmentEx
 *     RtlOemStringToUnicodeString
 * Callees:
 *     RtlCustomCPToUnicodeN
 *     RtlpGetCodePageData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlOemToUnicodeN(
        PWSTR UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCCH OemString,
        ULONG BytesInOemString)
{
  _CPTABLEINFO *CodePageData; // rax
  PCH CustomCPString; // r9
  PULONG v8; // r10
  ULONG v9; // r11d

  CodePageData = RtlpGetCodePageData(
                   1LL,
                   *(__int64 *)&MaxBytesInUnicodeString,
                   (__int64)BytesInUnicodeString,
                   (__int64)OemString);
  return RtlCustomCPToUnicodeN(CodePageData, UnicodeString, v9, v8, CustomCPString, BytesInOemString);
}
