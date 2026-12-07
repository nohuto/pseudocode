/*
 * XREFs of RtlMultiAppendUnicodeStringBuffer
 * Callers:
 *     RtlAppendPathElement
 *     RtlDosApplyFileIsolationRedirection_Ustr
 * Callees:
 *     memmove
 *     RtlpEnsureBufferSize
 */

NTSTATUS RtlMultiAppendUnicodeStringBuffer(
        PRTL_UNICODE_STRING_BUFFER Buffer,
        ULONG BufferCount,
        PCUNICODE_STRING Source)
{
  unsigned __int64 Length; // rdi
  int v7; // ecx
  unsigned __int64 v8; // rbx
  SIZE_T v9; // rbx
  wchar_t *v10; // rax
  int v11; // r14d
  __int64 v12; // rax
  NTSTATUS result; // eax

  Length = Buffer->String.Length;
  v7 = 0;
  v8 = (unsigned int)Length;
  if ( BufferCount )
  {
    do
    {
      v8 += Source[v7].Length;
      if ( v8 > 0xFFFE )
      {
        return STATUS_NAME_TOO_LONG;
      }
    }
    while ( ++v7 != BufferCount );
  }
  v9 = v8 + 2;
  if ( v9 > 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  if ( Buffer != (PRTL_UNICODE_STRING_BUFFER)-16LL && v9 <= Buffer->ByteBuffer.Size
    || (result = RtlpEnsureBufferSize(0, (__int64)&Buffer->ByteBuffer, v9), result >= 0) )
  {
    v10 = (wchar_t *)Buffer->ByteBuffer.Buffer;
    v11 = 0;
    Buffer->String.MaximumLength = v9;
    Buffer->String.Length = v9 - 2;
    Buffer->String.Buffer = v10;
    if ( BufferCount )
    {
      do
      {
        memmove(&Buffer->String.Buffer[Length >> 1], Source[v11].Buffer, Source[v11].Length);
        v12 = Source[v11++].Length;
        Length += v12;
      }
      while ( v11 != BufferCount );
    }
    Buffer->String.Buffer[Length >> 1] = 0;
    return 0;
  }
  return result;
}
