/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00439F0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     Feature_164874552__private_IsEnabledDeviceUsage @ 0x1C00D40A0 (Feature_164874552__private_IsEnabledDeviceUsage.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017CD30 (WfpAllocFromNPagedLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1C01A251C (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x1C01A398C (IPsecGetSpiFromIPsecHeader.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x1C01A3FFC (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A65E8 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C0257452 (IPSecIsSaTunnelMode.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecAcquireReadLockHashTable @ 0x1C0266CDC (IPSecAcquireReadLockHashTable.c)
 *     IPSecReleaseWriteLockHashTable @ 0x1C0266EB8 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02676F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCreateInboundPacketContext @ 0x1C02690E4 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0269220 (IPSecDestroyInboundPacketContext.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x1C02695A0 (IPSecSetInboundContextRecvPacketBatched.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  void *v5; // r14
  _OWORD *v6; // r13
  __int64 v7; // rax
  __int64 v8; // rdi
  bool v9; // r12
  bool v10; // si
  bool v11; // r15
  __int64 v12; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  NDIS_STATUS v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  const char *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int IsSaTunnelMode; // eax
  __int64 v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rax
  KIRQL CurrentIrql; // al
  bool v26; // [rsp+30h] [rbp-38h]
  __int16 v27; // [rsp+34h] [rbp-34h] BYREF
  char v28; // [rsp+36h] [rbp-32h]
  unsigned int v29; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-2Ch] BYREF
  __int64 v31; // [rsp+40h] [rbp-28h] BYREF
  struct _NET_BUFFER *v32; // [rsp+48h] [rbp-20h]
  _OWORD *v33; // [rsp+50h] [rbp-18h] BYREF
  _QWORD *v34; // [rsp+58h] [rbp-10h] BYREF
  int v36; // [rsp+B8h] [rbp+50h]
  ULONG v37; // [rsp+C0h] [rbp+58h]
  ULONG v38; // [rsp+C8h] [rbp+60h] BYREF

  v37 = a3;
  v36 = a2;
  v5 = 0LL;
  v38 = a3;
  v6 = 0LL;
  v34 = 0LL;
  v7 = a1;
  v33 = 0LL;
  v29 = a4;
  v30 = 0;
  v8 = 0LL;
  v31 = 0LL;
  v9 = 0;
  v10 = 0;
  v32 = 0LL;
  v11 = 0;
  v27 = 0;
  v28 = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v29, &v38);
    if ( SpiFromIPsecHeader )
    {
      v37 = v38;
      goto LABEL_9;
    }
    a4 = v29;
    v9 = v29 == 50;
    v37 = v38;
    v7 = a1;
  }
  v32 = *(struct _NET_BUFFER **)(v7 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v32, a4, &v30);
  if ( SpiFromIPsecHeader )
    goto LABEL_9;
  IPSecAcquireReadLockHashTable(&v27);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v30, &v31);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v27);
    v26 = 0;
    LOBYTE(v38) = 0;
    v33 = 0LL;
    v34 = (_QWORD *)SpiFromIPsecHeader;
    goto LABEL_10;
  }
  IPSecReleaseWriteLockHashTable(&v27);
  IPSecRefOffloadParams(4LL, v31);
  v10 = (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() != 0;
  v9 = 0;
  v14 = NetioRetreatNetBuffer(v32, v37, 0);
  if ( v14 )
  {
    v16 = v14;
    v17 = "NetioRetreatNetBuffer";
LABEL_8:
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v15, (int)v17, v16);
    goto LABEL_9;
  }
  v8 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v8 )
  {
    v16 = -1073741670;
    v17 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_8;
  }
  v19 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v8 + 144) = 0LL;
  *(_QWORD *)(v8 + 208) = v19;
  IsSaTunnelMode = IPSecIsSaTunnelMode(v31);
  v21 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v34);
  v5 = v34;
  SpiFromIPsecHeader = v21;
  if ( !v21 )
  {
    v22 = v34;
    v34[1] = v31;
    SpiFromIPsecHeader = IpSecSetSecurityContext(v8, v22);
    if ( !SpiFromIPsecHeader )
    {
      IPSecSetInboundContextRecvPacketBatched(v5);
      if ( (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() )
      {
        v5 = 0LL;
        v10 = 0;
      }
      v23 = WfpAllocFromNPagedLookasideList(&Lookaside, &v33);
      v6 = v33;
      SpiFromIPsecHeader = v23;
      if ( !v23 )
      {
        *v33 = 0LL;
        *((_QWORD *)v6 + 2) = 0LL;
        *((_DWORD *)v6 + 4) = v36;
        *((_DWORD *)v6 + 5) = a5;
        *((_QWORD *)v6 + 1) = v8;
        v8 = 0LL;
        IPSecRefOffloadParams(24LL, v31);
        v11 = (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() != 0;
        CurrentIrql = KeGetCurrentIrql();
        SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                               v31,
                               (_DWORD)v6,
                               (unsigned int)&IPsecRecvPacketQueueWorker,
                               (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                               CurrentIrql >= 2u,
                               0);
        if ( !SpiFromIPsecHeader )
        {
          v6 = 0LL;
          v5 = 0LL;
          v31 = 0LL;
        }
      }
    }
  }
LABEL_9:
  v26 = v11;
  LOBYTE(v38) = v10;
  v33 = (_OWORD *)v8;
  v34 = (_QWORD *)SpiFromIPsecHeader;
  if ( !SpiFromIPsecHeader )
    return SpiFromIPsecHeader;
LABEL_10:
  if ( v9 && v32 )
    NetioRetreatNetBuffer(v32, v37, 0);
  if ( v5 )
  {
    IPSecDestroyInboundPacketContext(v5);
    if ( (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() )
    {
      v31 = 0LL;
      SpiFromIPsecHeader = (__int64)v34;
      v8 = (__int64)v33;
      v10 = v38;
      v11 = v26;
    }
  }
  if ( !v31 )
    goto LABEL_36;
  if ( (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() )
  {
    if ( v10 )
      IPSecDeRefSa(4LL, &v31);
    if ( !v11 )
      goto LABEL_35;
    v18 = 24LL;
  }
  else
  {
    v18 = 4LL;
  }
  IPSecDeRefSa(v18, &v31);
LABEL_35:
  v31 = 0LL;
LABEL_36:
  if ( v6 )
    IPSecCleanupBatchedRecvDatagramContext(v6, v12);
  if ( v8 )
    NetioDereferenceNetBufferList(v8, 1LL);
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8259LL);
  return SpiFromIPsecHeader;
}
