/*
 * XREFs of RtlGetCompressionWorkSpaceSize
 * Callers:
 *     EtwpInitializeCompression
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

NTSTATUS RtlGetCompressionWorkSpaceSize(
        USHORT CompressionFormatAndEngine,
        PULONG CompressBufferWorkSpaceSize,
        PULONG CompressFragmentWorkSpaceSize)
{
  if ( (unsigned __int8)CompressionFormatAndEngine < 2u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned __int8)CompressionFormatAndEngine > 5u )
  {
    return STATUS_UNSUPPORTED_COMPRESSION;
  }
  return RtlWorkSpaceProcs[(unsigned __int8)CompressionFormatAndEngine](
           CompressionFormatAndEngine & 0xFF00,
           CompressBufferWorkSpaceSize,
           CompressFragmentWorkSpaceSize);
}
