/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00368F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C019467C (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C0195AB4 (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C019610C (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01985AC (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C0252864 (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C025B690 (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C025B868 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C025C078 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C025DE38 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C025DF68 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C025E3BC (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  __int64 v5; // rsi
  _SLIST_ENTRY *v6; // rdi
  _OWORD *v7; // r14
  struct _NET_BUFFER *v9; // r12
  bool v10; // r15
  __int64 v11; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  NDIS_STATUS v13; // eax
  __int64 v14; // rcx
  int v15; // r8d
  const char *v16; // rdx
  __int64 v18; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  KIRQL CurrentIrql; // al
  ULONG v24; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v25; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v26; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  _OWORD *v28; // [rsp+48h] [rbp-18h] BYREF
  __int64 v29; // [rsp+50h] [rbp-10h] BYREF
  int v30; // [rsp+A8h] [rbp+48h]
  ULONG v31; // [rsp+B0h] [rbp+50h]
  __int16 v32; // [rsp+B8h] [rbp+58h] BYREF
  char v33; // [rsp+BAh] [rbp+5Ah]

  v31 = a3;
  v30 = a2;
  v5 = 0LL;
  v24 = a3;
  v26 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v25 = a4;
  v27 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v32 = 0;
  v33 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v25, &v24);
    if ( SpiFromIPsecHeader )
    {
      v31 = v24;
      goto LABEL_9;
    }
    a4 = v25;
    v10 = v25 == 50;
    v31 = v24;
  }
  v9 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v9, a4, &v26);
  if ( SpiFromIPsecHeader )
    goto LABEL_9;
  IPSecAcquireReadLockHashTable(&v32);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v26, &v27);
  if ( !SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v32);
    IPSecRefOffloadParams(4LL, v27);
    v10 = 0;
    v13 = NetioRetreatNetBuffer(v9, v31, 0);
    if ( v13 )
    {
      v15 = v13;
      v16 = "NetioRetreatNetBuffer";
LABEL_8:
      SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v14, (int)v16, v15);
      goto LABEL_9;
    }
    v5 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
    if ( !v5 )
    {
      v15 = -1073741670;
      v16 = "NetioAllocateAndReferenceVacantNetBufferList";
      goto LABEL_8;
    }
    v18 = *(unsigned int *)(a1 + 208);
    *(_QWORD *)(v5 + 144) = 0LL;
    *(_QWORD *)(v5 + 208) = v18;
    IsSaTunnelMode = IPSecIsSaTunnelMode(v27);
    v20 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v29);
    v6 = (_SLIST_ENTRY *)v29;
    SpiFromIPsecHeader = v20;
    if ( !v20 )
    {
      v21 = v29;
      *(_QWORD *)(v29 + 8) = v27;
      SpiFromIPsecHeader = IpSecSetSecurityContext(v5, v21);
      if ( !SpiFromIPsecHeader )
      {
        IPSecSetInboundContextRecvPacketBatched(v6);
        v22 = WfpAllocFromNPagedLookasideList(&Lookaside, &v28);
        v7 = v28;
        SpiFromIPsecHeader = v22;
        if ( !v22 )
        {
          *v28 = 0LL;
          *((_QWORD *)v7 + 2) = 0LL;
          *((_DWORD *)v7 + 4) = v30;
          *((_DWORD *)v7 + 5) = a5;
          *((_QWORD *)v7 + 1) = v5;
          v5 = 0LL;
          IPSecRefOffloadParams(24LL, v27);
          CurrentIrql = KeGetCurrentIrql();
          SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                                 v27,
                                 (_DWORD)v7,
                                 (unsigned int)&IPsecRecvPacketQueueWorker,
                                 (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                                 CurrentIrql >= 2u);
          if ( !SpiFromIPsecHeader )
          {
            v7 = 0LL;
            v6 = 0LL;
            v27 = 0LL;
          }
        }
      }
    }
LABEL_9:
    if ( !SpiFromIPsecHeader )
      return SpiFromIPsecHeader;
    goto LABEL_10;
  }
  IPSecReleaseWriteLockHashTable(&v32);
LABEL_10:
  if ( v10 && v9 )
    NetioRetreatNetBuffer(v9, v31, 0);
  if ( v6 )
    IPSecDestroyInboundPacketContext(v6);
  if ( v27 )
  {
    IPSecDeRefSa(4LL, &v27);
    v27 = 0LL;
  }
  if ( v7 )
    IPSecCleanupBatchedRecvDatagramContext(v7, v11);
  if ( v5 )
  {
    LOBYTE(v11) = 1;
    NetioDereferenceNetBufferList(v5, v11);
  }
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue");
  return SpiFromIPsecHeader;
}
