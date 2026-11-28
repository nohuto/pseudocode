/*
 * XREFs of AreFileApisANSI @ 0x180084A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreFileApisANSI()
{
  return pfnEightBitStringToUnicodeSize[0] == (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
}
