/*
 * XREFs of RtlCrc32
 * Callers:
 *     <none>
 * Callees:
 *     RtlpComputeCrcInternal
 */

DWORD RtlCrc32(const void *Buffer, size_t Size, DWORD InitialCrc)
{
  return RtlpComputeCrcInternal((unsigned __int64)Buffer, Size, InitialCrc, (__int64)&Crc32Ctrl);
}
