/*
 * XREFs of SetFileApisToOEM @ 0x180178290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToOEM()
{
  off_180380E98 = RtlOemStringToUnicodeString;
  off_180380E90 = RtlUnicodeStringToOemString;
  off_180380E88 = RtlxOemStringToUnicodeSize;
  off_180380EA0 = RtlxUnicodeStringToOemSize;
}
