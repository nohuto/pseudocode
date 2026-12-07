/*
 * XREFs of RtlxUnicodeStringToOemSize
 * Callers:
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     RtlUnicodeToMultiByteSize
 */

__int64 __fastcall RtlxUnicodeStringToOemSize(PWCH *a1)
{
  ULONG BytesInMultiByteString; // [rsp+30h] [rbp+8h] BYREF

  RtlUnicodeToMultiByteSize(&BytesInMultiByteString, a1[1], *(unsigned __int16 *)a1);
  return BytesInMultiByteString + 1;
}
