/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C01A20A8
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C0043520 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017C070 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C01A17BC (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C01A2B6C (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C01A31DC (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C01A3A30 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A5768 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C0256452 (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0265CAC (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0265E88 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02666C0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C0268094 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02681D0 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C0268550 (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  __int64 v5; // rdi
  void *v6; // rsi
  _OWORD *v7; // r13
  __int64 v8; // rax
  struct _NET_BUFFER *v9; // r15
  bool v10; // r14
  ULONG v11; // r12d
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  NDIS_STATUS v15; // eax
  __int64 v16; // rcx
  int v17; // r8d
  const char *v18; // rdx
  __int64 v20; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v22; // rax
  _QWORD *v23; // rdx
  __int64 v24; // rax
  KIRQL CurrentIrql; // al
  unsigned int v26; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-24h] BYREF
  __int64 v28; // [rsp+38h] [rbp-20h] BYREF
  _OWORD *v29; // [rsp+40h] [rbp-18h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-10h] BYREF
  int v32; // [rsp+A8h] [rbp+50h]
  __int16 v33; // [rsp+B0h] [rbp+58h] BYREF
  char v34; // [rsp+B2h] [rbp+5Ah]
  ULONG v35; // [rsp+B8h] [rbp+60h] BYREF

  v32 = a2;
  v5 = 0LL;
  v35 = a3;
  v27 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v30 = 0LL;
  v8 = a1;
  v29 = 0LL;
  v26 = a4;
  v28 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v33 = 0;
  v34 = 0;
  v11 = a3;
  if ( a4 == 17 )
  {
    v12 = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v26, &v35);
    v11 = v35;
    SpiFromIPsecHeader = v12;
    if ( v12 )
      goto LABEL_9;
    a4 = v26;
    v10 = v26 == 50;
    v8 = a1;
  }
  v9 = *(struct _NET_BUFFER **)(v8 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v9, a4, &v27);
  if ( SpiFromIPsecHeader )
  {
LABEL_9:
    if ( !SpiFromIPsecHeader )
      return SpiFromIPsecHeader;
    goto LABEL_10;
  }
  IPSecAcquireReadLockHashTable(&v33);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v27, &v28);
  if ( !SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v33);
    IPSecRefOffloadParams(4LL, v28);
    v10 = 0;
    v15 = NetioRetreatNetBuffer(v9, v11, 0);
    if ( v15 )
    {
      v17 = v15;
      v18 = "NetioRetreatNetBuffer";
    }
    else
    {
      v5 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
      if ( v5 )
      {
        v20 = *(unsigned int *)(a1 + 208);
        *(_QWORD *)(v5 + 144) = 0LL;
        *(_QWORD *)(v5 + 208) = v20;
        IsSaTunnelMode = IPSecIsSaTunnelMode(v28);
        v22 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v30);
        v6 = v30;
        SpiFromIPsecHeader = v22;
        if ( !v22 )
        {
          v23 = v30;
          v30[1] = v28;
          SpiFromIPsecHeader = IpSecSetSecurityContext(v5, v23);
          if ( !SpiFromIPsecHeader )
          {
            IPSecSetInboundContextRecvPacketBatched(v6);
            v24 = WfpAllocFromNPagedLookasideList(&Lookaside, &v29);
            v7 = v29;
            SpiFromIPsecHeader = v24;
            if ( !v24 )
            {
              *v29 = 0LL;
              *((_QWORD *)v7 + 2) = 0LL;
              *((_DWORD *)v7 + 4) = v32;
              *((_DWORD *)v7 + 5) = a5;
              *((_QWORD *)v7 + 1) = v5;
              v5 = 0LL;
              IPSecRefOffloadParams(24LL, v28);
              CurrentIrql = KeGetCurrentIrql();
              SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                                     v28,
                                     (_DWORD)v7,
                                     (unsigned int)&IPsecRecvPacketQueueWorker,
                                     (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                                     CurrentIrql >= 2u,
                                     0);
              if ( !SpiFromIPsecHeader )
                return SpiFromIPsecHeader;
            }
          }
        }
        goto LABEL_9;
      }
      v17 = -1073741670;
      v18 = "NetioAllocateAndReferenceVacantNetBufferList";
    }
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v16, (int)v18, v17);
    goto LABEL_9;
  }
  IPSecReleaseWriteLockHashTable(&v33);
LABEL_10:
  if ( v10 && v9 )
    NetioRetreatNetBuffer(v9, v11, 0);
  if ( v6 )
    IPSecDestroyInboundPacketContext(v6);
  if ( v28 )
  {
    IPSecDeRefSa(4LL, &v28);
    v28 = 0LL;
  }
  if ( v7 )
    IPSecCleanupBatchedRecvDatagramContext(v7, v13);
  if ( v5 )
    NetioDereferenceNetBufferList(v5, 1LL);
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8129LL);
  return SpiFromIPsecHeader;
}
