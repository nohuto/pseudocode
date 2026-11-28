/*
 * XREFs of TcpCurrentPartitionCount @ 0x1C00BA3A4
 * Callers:
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 *     TcpStartPartitionModule @ 0x1C00B9B70 (TcpStartPartitionModule.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00BA330 (TcpComputeSynRcvdLimit.c)
 * Callees:
 *     TcpPartitionsToAllocate @ 0x1C00BA3E0 (TcpPartitionsToAllocate.c)
 */

__int64 __fastcall TcpCurrentPartitionCount(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // bx

  if ( TcpipPowerSource && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3) )
    return 1LL;
  v3 = MaxPartitionCount;
  if ( (unsigned __int16)TcpPartitionsToAllocate() < v3 )
    return (unsigned __int16)TcpPartitionsToAllocate();
  return v3;
}
