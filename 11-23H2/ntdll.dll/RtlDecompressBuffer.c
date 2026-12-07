/*
 * XREFs of RtlDecompressBuffer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

NTSTATUS RtlDecompressBuffer(
        USHORT CompressionFormat,
        PUCHAR UncompressedBuffer,
        ULONG UncompressedBufferSize,
        PUCHAR CompressedBuffer,
        ULONG CompressedBufferSize,
        PULONG FinalUncompressedSize)
{
  if ( (unsigned __int8)CompressionFormat < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormat <= 5u )
  {
    return RtlDecompressBufferProcs[(unsigned __int8)CompressionFormat](
             UncompressedBuffer,
             UncompressedBufferSize,
             CompressedBuffer,
             CompressedBufferSize,
             0,
             FinalUncompressedSize,
             0LL);
  }
  return STATUS_UNSUPPORTED_COMPRESSION;
}
