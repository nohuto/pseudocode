/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C019C2E0
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C025D204 (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01985AC (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C019BF14 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  _QWORD *v5; // rsi
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 inserted; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  KIRQL CurrentIrql; // al
  PVOID Entry[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF

  v21 = a2;
  v5 = 0LL;
  Entry[0] = 0LL;
  v9 = 0;
  v11 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v11 )
  {
    inserted = WfpReportSysErrorAsNtStatus(v10, (int)"NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
    goto LABEL_5;
  }
  v14 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v11 + 144) = 0LL;
  *(_QWORD *)(v11 + 208) = v14;
  v15 = WfpAllocFromNPagedLookasideList(&stru_1C021AD40, Entry);
  v5 = Entry[0];
  v16 = v15;
  if ( !v15 )
  {
    v17 = a5;
    *(_OWORD *)Entry[0] = 0LL;
    *((_OWORD *)v5 + 1) = 0LL;
    *((_DWORD *)v5 + 4) = a3;
    *((_DWORD *)v5 + 5) = a4;
    *((_DWORD *)v5 + 6) = v17;
    v5[1] = v11;
    v11 = 0LL;
    IPSecRefOffloadParams(24LL, v21);
    v9 = 1;
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 v21,
                 v5,
                 (__int64)&IPsecTunnelRecvPacketQueueWorker,
                 (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                 CurrentIrql >= 2u);
LABEL_5:
    v16 = inserted;
    if ( !inserted )
      return v16;
  }
  if ( v21 && v9 )
  {
    IPSecDeRefSa(4LL, &v21);
    v21 = 0LL;
  }
  if ( v5 )
    IPSecCleanupRecvTunnelDatagramContext(v5, v13);
  if ( v11 )
  {
    LOBYTE(v13) = 1;
    NetioDereferenceNetBufferList(v11, v13);
  }
  if ( v16 )
    WfpReportErrorIPSec(v16, "IPsecAddRecvPacketToTunnelPacketQueue");
  return v16;
}
