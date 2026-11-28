/*
 * XREFs of TcpPartitionsToAllocate @ 0x1C00BA3E0
 * Callers:
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 *     TcpStartPartitionModule @ 0x1C00B9B70 (TcpStartPartitionModule.c)
 *     TcpCurrentPartitionCount @ 0x1C00BA3A4 (TcpCurrentPartitionCount.c)
 *     TcpStopPartitionModule @ 0x1C013EBA0 (TcpStopPartitionModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpPartitionsToAllocate()
{
  ULONG MaximumProcessorCount; // eax
  unsigned __int16 v1; // dx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v1 = 64;
  if ( MaximumProcessorCount < 0x40 )
    return (unsigned __int16)KeQueryMaximumProcessorCountEx(0xFFFFu);
  return v1;
}
