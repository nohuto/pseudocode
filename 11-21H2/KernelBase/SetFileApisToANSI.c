/*
 * XREFs of SetFileApisToANSI @ 0x180144800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall SetFileApisToANSI()
{
  pfnEightBitStringToUnicodeString = RtlAnsiStringToUnicodeString;
  pfnUnicodeStringToEightBitString = RtlUnicodeStringToAnsiString;
  pfnEightBitStringToUnicodeSize = (__int64 (__fastcall *)())BasepAnsiStringToUnicodeSize;
  pfnUnicodeStringToEightBitSize = (__int64 (__fastcall *)())BasepUnicodeStringToAnsiSize;
}
