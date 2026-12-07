/*
 * XREFs of RtlDecompressFragmentEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS RtlDecompressFragmentEx(
        USHORT CompressionFormat,
        PUCHAR UncompressedFragment,
        ULONG UncompressedFragmentSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        ULONG FragmentOffset,
        ULONG UncompressedChunkSize,
        PULONG FinalUncompressedSize,
        PVOID WorkSpace)
{
  if ( (unsigned __int8)CompressionFormat < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormat > 5u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  return ((__int64 (__fastcall *)(PUCHAR, _QWORD, PUCHAR, _QWORD, ULONG, ULONG, PULONG, PVOID))RtlDecompressFragmentProcs[(unsigned __int8)CompressionFormat])(
           UncompressedFragment,
           UncompressedFragmentSize,
           CompressedBuffer,
           CompressedBufferSize,
           FragmentOffset,
           UncompressedChunkSize,
           FinalUncompressedSize,
           WorkSpace);
}
