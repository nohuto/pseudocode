/*
 * XREFs of SetFileApisToOEM @ 0x1800861F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToOEM()
{
  pfnEightBitStringToUnicodeString = RtlOemStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToOemString;
  pfnEightBitStringToUnicodeSize = (__int64 (__fastcall *)())BasepOemStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = (__int64 (__fastcall *)())BasepUnicodeStringToOemSize;
}
