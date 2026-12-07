/*
 * XREFs of RtlxUnicodeStringToOemSize
 * Callers:
 *     DbgUnicodeStringToAnsiString
 *     ExpSystemErrorHandler2
 *     NtQuerySystemEnvironmentValue
 *     NtSetSystemEnvironmentValue
 *     ObCreateObjectTypeEx
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 * Callees:
 *     RtlUnicodeToMultiByteSize
 */

ULONG __stdcall RtlxUnicodeStringToOemSize(PCUNICODE_STRING UnicodeString)
{
  ULONG Length; // r8d
  wchar_t *Buffer; // rdx
  ULONG BytesInMultiByteString; // [rsp+30h] [rbp+8h] BYREF

  Length = UnicodeString->Length;
  Buffer = UnicodeString->Buffer;
  BytesInMultiByteString = 0;
  RtlUnicodeToMultiByteSize(&BytesInMultiByteString, Buffer, Length);
  return BytesInMultiByteString + 1;
}
