/*
 * XREFs of RtlxOemStringToUnicodeSize
 * Callers:
 *     RtlOemStringToUnicodeString
 * Callees:
 *     RtlMultiByteToUnicodeSize
 */

__int64 __fastcall RtlxOemStringToUnicodeSize(PCSTR *a1)
{
  ULONG BytesInUnicodeString; // [rsp+30h] [rbp+8h] BYREF

  RtlMultiByteToUnicodeSize(&BytesInUnicodeString, a1[1], *(unsigned __int16 *)a1);
  return BytesInUnicodeString + 2;
}
