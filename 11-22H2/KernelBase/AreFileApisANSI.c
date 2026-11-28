/*
 * XREFs of AreFileApisANSI @ 0x180084B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return off_180380E88 == RtlxAnsiStringToUnicodeSize;
}
