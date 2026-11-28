/*
 * XREFs of TcpPartitionsToAllocate @ 0x1C00C8460
 * Callers:
 *     TcpStartPartitionModule @ 0x1C00C5A30 (TcpStartPartitionModule.c)
 *     TcpCurrentPartitionCount @ 0x1C00C8424 (TcpCurrentPartitionCount.c)
 *     TcpRepartitionState @ 0x1C00C8548 (TcpRepartitionState.c)
 *     TcpStopPartitionModule @ 0x1C014E260 (TcpStopPartitionModule.c)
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
