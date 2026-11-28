/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C01AA808
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C02684CC (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017CD30 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A65E8 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x1C01AA0E8 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  _OWORD *v5; // rsi
  int v9; // ebp
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 inserted; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // eax
  KIRQL CurrentIrql; // al
  _OWORD *v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+68h] [rbp+10h] BYREF

  v20 = a2;
  v5 = 0LL;
  v19 = 0LL;
  v9 = 0;
  v11 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( v11 )
  {
    v14 = *(unsigned int *)(a1 + 208);
    *(_QWORD *)(v11 + 144) = 0LL;
    *(_QWORD *)(v11 + 208) = v14;
    v15 = WfpAllocFromNPagedLookasideList(&stru_1C0224E80, &v19);
    v5 = v19;
    inserted = v15;
    if ( !v15 )
    {
      v16 = a5;
      *v19 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 4) = a3;
      *((_DWORD *)v5 + 5) = a4;
      *((_DWORD *)v5 + 6) = v16;
      *((_QWORD *)v5 + 1) = v11;
      v11 = 0LL;
      IPSecRefOffloadParams(24LL, v20);
      v9 = 1;
      CurrentIrql = KeGetCurrentIrql();
      inserted = IPSecInsertPacketToPacketBatchQueue(
                   v20,
                   v5,
                   (__int64)&IPsecTunnelRecvPacketQueueWorker,
                   (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                   CurrentIrql >= 2u,
                   0);
      if ( !inserted )
        return inserted;
    }
    goto LABEL_6;
  }
  inserted = WfpReportSysErrorAsNtStatus(v10, (int)"NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
  if ( inserted )
  {
LABEL_6:
    if ( v20 && v9 )
    {
      IPSecDeRefSa(4LL, &v20);
      v20 = 0LL;
    }
    if ( v5 )
      IPSecCleanupRecvTunnelDatagramContext(v5, v12);
    if ( v11 )
    {
      LOBYTE(v12) = 1;
      NetioDereferenceNetBufferList(v11, v12);
    }
  }
  if ( inserted )
    WfpReportErrorIPSec(inserted, "IPsecAddRecvPacketToTunnelPacketQueue", 2223LL);
  return inserted;
}
