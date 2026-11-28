/*
 * XREFs of SetFileApisToANSI @ 0x18018BA10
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
  pfnUnicodeStringToEightBitSize[0] = (__int64 (__fastcall *)())BasepUnicodeStringToAnsiSize;
}
