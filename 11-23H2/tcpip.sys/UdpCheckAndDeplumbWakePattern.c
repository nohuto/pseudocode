/*
 * XREFs of UdpCheckAndDeplumbWakePattern
 * Callers:
 *     UdpBindEndpointInspectComplete
 *     UdpCloseEndpointWorkQueueRoutine
 * Callees:
 *     InetWakeReleasePort
 */

void __fastcall UdpCheckAndDeplumbWakePattern(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r9

  if ( (*(_DWORD *)(a1 + 20) & 0x10000) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    v3 = 0LL;
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 8);
    }
    InetWakeReleasePort(*(_WORD *)(a1 + 160), *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 104), v3, (__int64)UdpWakePortPool);
    *(_DWORD *)(a1 + 20) &= 0xFFFCFFFF;
  }
}
