/*
 * XREFs of RtlOemToUnicodeN
 * Callers:
 *     FsRtlNotifyUpdateBuffer
 *     RtlOemStringToCountedUnicodeString
 *     RtlOemStringToUnicodeString
 * Callees:
 *     RtlCustomCPToUnicodeN
 *     RtlpGetCodePageData
 */

NTSTATUS __stdcall RtlOemToUnicodeN(
        PWCH UnicodeString,
        ULONG MaxBytesInUnicodeString,
        PULONG BytesInUnicodeString,
        PCCH OemString,
        ULONG BytesInOemString)
{
  __int128 *CodePageData; // rax

  CodePageData = RtlpGetCodePageData(1LL);
  return RtlCustomCPToUnicodeN(
           (PCPTABLEINFO)CodePageData,
           UnicodeString,
           MaxBytesInUnicodeString,
           BytesInUnicodeString,
           (PCH)OemString,
           BytesInOemString);
}
