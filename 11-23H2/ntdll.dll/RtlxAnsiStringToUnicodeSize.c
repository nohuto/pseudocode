/*
 * XREFs of RtlxAnsiStringToUnicodeSize
 * Callers:
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpSnapKernelBaseExtensions
 * Callees:
 *     RtlMultiByteToUnicodeSize
 */

ULONG RtlxAnsiStringToUnicodeSize(PCANSI_STRING AnsiString)
{
  ULONG BytesInUnicodeString; // [rsp+30h] [rbp+8h] BYREF

  RtlMultiByteToUnicodeSize(&BytesInUnicodeString, AnsiString->Buffer, AnsiString->Length);
  return BytesInUnicodeString + 2;
}
