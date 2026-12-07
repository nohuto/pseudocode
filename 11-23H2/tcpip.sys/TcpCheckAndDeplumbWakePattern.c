/*
 * XREFs of TcpCheckAndDeplumbWakePattern
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpCleanupEndpointWorkQueueRoutine
 *     TcpCloseListenerWorkQueueRoutine
 * Callees:
 *     InetWakeReleasePort
 */

__int64 __fastcall TcpCheckAndDeplumbWakePattern(__int64 a1, __int64 a2, __int64 a3, __int16 a4, __int64 a5)
{
  __int64 v6; // r9
  __int64 result; // rax

  if ( (*(_BYTE *)(a5 + 37) & 0x10) != 0 )
  {
    v6 = 0LL;
    if ( a3 )
    {
      v6 = *(_QWORD *)(a3 + 8);
    }
    result = InetWakeReleasePort(a4, a1, a2, v6, (__int64)TcpWakePortPool);
    *(_BYTE *)(a5 + 37) &= 0xCFu;
  }
  return result;
}
