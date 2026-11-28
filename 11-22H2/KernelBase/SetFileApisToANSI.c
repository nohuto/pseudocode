/*
 * XREFs of SetFileApisToANSI @ 0x180178240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToANSI()
{
  off_180380E98 = RtlAnsiStringToUnicodeString;
  off_180380E90 = RtlUnicodeStringToAnsiString;
  off_180380E88 = RtlxAnsiStringToUnicodeSize;
  off_180380EA0 = RtlxUnicodeStringToAnsiSize;
}
