/*
 * XREFs of AreFileApisANSI @ 0x1800F2EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return (char *)pfnEightBitStringToUnicodeSize == (char *)BasepAnsiStringToUnicodeSize;
}
