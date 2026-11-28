/*
 * XREFs of TcpCurrentPartitionCount @ 0x1C00C8D54
 * Callers:
 *     TcpStartPartitionModule @ 0x1C00C6360 (TcpStartPartitionModule.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00C77F4 (TcpComputeSynRcvdLimit.c)
 *     TcpRepartitionState @ 0x1C00C8E78 (TcpRepartitionState.c)
 * Callees:
 *     TcpPartitionsToAllocate @ 0x1C00C8D90 (TcpPartitionsToAllocate.c)
 */

__int64 __fastcall TcpCurrentPartitionCount(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bx

  if ( TcpipPowerSource && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4) )
    return 1LL;
  v4 = MaxPartitionCount;
  if ( (unsigned __int16)TcpPartitionsToAllocate() < v4 )
    return (unsigned __int16)TcpPartitionsToAllocate();
  return v4;
}
