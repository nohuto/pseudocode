/*
 * XREFs of IPSecInsertPacketToPacketBatchQueue @ 0x1C01985AC
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C019BD6C (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019C2E0 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 * Callees:
 *     LwEnqueueEx @ 0x1C0151CBC (LwEnqueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C0195E10 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C0198360 (IPSecInitializePacketBatchQueue.c)
 *     IPSecAcquireLockSa @ 0x1C0250F28 (IPSecAcquireLockSa.c)
 *     IPSecReleaseLockSa @ 0x1C0252A94 (IPSecReleaseLockSa.c)
 */

__int64 __fastcall IPSecInsertPacketToPacketBatchQueue(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, char a5)
{
  _QWORD ***v6; // rcx
  __int64 v7; // rbx
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v6 = *(_QWORD ****)(a1 + 976);
  v7 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( v6 )
    goto LABEL_6;
  IPSecAcquireLockSa(a1, &v13);
  if ( *(_QWORD *)(a1 + 976) || (v7 = IPSecInitializePacketBatchQueue(a1, a3, a4)) == 0 )
  {
    IPSecReleaseLockSa(v11, &v13);
    v6 = *(_QWORD ****)(a1 + 976);
LABEL_6:
    LwEnqueueEx(*v6, a2, a5);
    IPsecProcessAllBatchingQueuesForCurrentProcessor();
    return v7;
  }
  IPSecReleaseLockSa(v11, &v13);
  IPsecProcessAllBatchingQueuesForCurrentProcessor();
  WfpReportErrorIPSec(v7, "IPSecInsertPacketToPacketBatchQueue");
  return v7;
}
