/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue
 * Callers:
 *     IppReceiveHeadersHelper
 * Callees:
 *     Feature_164874552__private_IsEnabledDeviceUsage
 *     IPSecAcquireReadLockHashTable
 *     IPSecCleanupBatchedRecvDatagramContext
 *     IPSecCreateInboundPacketContext
 *     IPSecDeRefSa
 *     IPSecDestroyInboundPacketContext
 *     IPsecGetSpiFromIPsecHeader
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecIsSaTunnelMode
 *     IPSecLookupInboundSaBySPI
 *     IPSecRefOffloadParams
 *     IPSecReleaseWriteLockHashTable
 *     IPSecSetInboundContextRecvPacketBatched
 *     IpSecSetSecurityContext
 *     IPsecSkipUdpHeaderForUdpEspNbl
 *     NetioRetreatNetBuffer
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

_QWORD *__fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, int a2, ULONG a3, int a4, int a5)
{
  _DWORD *v5; // r14
  _OWORD *v6; // r13
  __int64 v7; // rax
  __int64 v8; // rdi
  bool v9; // r12
  char v10; // si
  bool v11; // r15
  __int64 v12; // rdx
  _QWORD *SpiFromIPsecHeader; // rbx
  NDIS_STATUS v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  const char *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  int IsSaTunnelMode; // eax
  __int64 InboundPacketContext; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  KIRQL CurrentIrql; // al
  __int64 v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  bool v28; // [rsp+30h] [rbp-38h]
  _LOCK_STATE_EX v29; // [rsp+34h] [rbp-34h] BYREF
  int v30; // [rsp+38h] [rbp-30h] BYREF
  int v31; // [rsp+3Ch] [rbp-2Ch] BYREF
  _LIST_ENTRY **v32; // [rsp+40h] [rbp-28h] BYREF
  _NET_BUFFER *v33; // [rsp+48h] [rbp-20h]
  _OWORD *v34; // [rsp+50h] [rbp-18h] BYREF
  _QWORD *v35; // [rsp+58h] [rbp-10h] BYREF
  ULONG v38; // [rsp+C0h] [rbp+58h]
  ULONG v39; // [rsp+C8h] [rbp+60h] BYREF

  v38 = a3;
  v5 = 0LL;
  v39 = a3;
  v6 = 0LL;
  v35 = 0LL;
  v7 = a1;
  v34 = 0LL;
  v30 = a4;
  v31 = 0;
  v8 = 0LL;
  v32 = 0LL;
  v9 = 0;
  v10 = 0;
  v33 = 0LL;
  v11 = 0;
  *(_WORD *)&v29.OldIrql = 0;
  v29.Flags = 0;
  if ( a4 == 17 )
  {
    SpiFromIPsecHeader = (_QWORD *)IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v30, &v39);
    if ( SpiFromIPsecHeader )
    {
      v38 = v39;
      goto LABEL_9;
    }
    a4 = v30;
    v9 = v30 == 50;
    v38 = v39;
    v7 = a1;
  }
  v33 = *(_NET_BUFFER **)(v7 + 8);
  SpiFromIPsecHeader = (_QWORD *)IPsecGetSpiFromIPsecHeader(v33, a4, &v31);
  if ( SpiFromIPsecHeader )
  {
    goto LABEL_9;
  }
  IPSecAcquireReadLockHashTable(&v29);
  SpiFromIPsecHeader = (_QWORD *)IPSecLookupInboundSaBySPI(v31, &v32);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v29);
    v28 = 0;
    LOBYTE(v39) = 0;
    v34 = 0LL;
    v35 = SpiFromIPsecHeader;
    goto LABEL_10;
  }
  IPSecReleaseWriteLockHashTable(&v29);
  IPSecRefOffloadParams(4LL, (volatile signed __int32 *)v32);
  v10 = (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() != 0;
  v9 = 0;
  v14 = NetioRetreatNetBuffer(v33, v38, 0);
  if ( v14 )
  {
    v16 = v14;
    v17 = "NetioRetreatNetBuffer";
LABEL_8:
    SpiFromIPsecHeader = (_QWORD *)WfpReportSysErrorAsNtStatus(v15, v17, v16);
    goto LABEL_9;
  }
  LOBYTE(v27) = 0;
  LOBYTE(v26) = 1;
  v8 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, v26, v27);
  if ( !v8 )
  {
    v16 = -1073741670;
    v17 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_8;
  }
  v19 = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v8 + 144) = 0LL;
  *(_QWORD *)(v8 + 208) = v19;
  IsSaTunnelMode = IPSecIsSaTunnelMode((__int64)v32);
  InboundPacketContext = IPSecCreateInboundPacketContext(IsSaTunnelMode, (void **)&v35);
  v5 = v35;
  SpiFromIPsecHeader = (_QWORD *)InboundPacketContext;
  if ( !InboundPacketContext )
  {
    v22 = (__int64)v35;
    v35[1] = v32;
    SpiFromIPsecHeader = (_QWORD *)IpSecSetSecurityContext(v8, v22);
    if ( !SpiFromIPsecHeader )
    {
      IPSecSetInboundContextRecvPacketBatched(v5);
      if ( (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() )
      {
        v5 = 0LL;
        v10 = 0;
      }
      v23 = WfpAllocFromNPagedLookasideList(&Lookaside, &v34);
      v6 = v34;
      SpiFromIPsecHeader = (_QWORD *)v23;
      if ( !v23 )
      {
        *v34 = 0LL;
        *((_QWORD *)v6 + 2) = 0LL;
        *((_DWORD *)v6 + 4) = a2;
        *((_DWORD *)v6 + 5) = a5;
        *((_QWORD *)v6 + 1) = v8;
        v8 = 0LL;
        IPSecRefOffloadParams(24LL, (volatile signed __int32 *)v32);
        v11 = (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() != 0;
        CurrentIrql = KeGetCurrentIrql();
        SpiFromIPsecHeader = (_QWORD *)IPSecInsertPacketToPacketBatchQueue(
                                         (__int64)v32,
                                         v6,
                                         (__int64)&IPsecRecvPacketQueueWorker,
                                         (__int64)&IPsecRecvPacketQueueInlineWorker,
                                         CurrentIrql >= 2u,
                                         0);
        if ( !SpiFromIPsecHeader )
        {
          v6 = 0LL;
          v5 = 0LL;
          v32 = 0LL;
        }
      }
    }
  }
LABEL_9:
  v28 = v11;
  LOBYTE(v39) = v10;
  v34 = (_OWORD *)v8;
  v35 = SpiFromIPsecHeader;
  if ( !SpiFromIPsecHeader )
  {
    return SpiFromIPsecHeader;
  }
LABEL_10:
  if ( v9 && v33 )
  {
    NetioRetreatNetBuffer(v33, v38, 0);
  }
  if ( v5 )
  {
    IPSecDestroyInboundPacketContext(v5);
    if ( (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() )
    {
      v32 = 0LL;
      SpiFromIPsecHeader = v35;
      v8 = (__int64)v34;
      v10 = v39;
      v11 = v28;
    }
  }
  if ( !v32 )
  {
    goto LABEL_36;
  }
  if ( (unsigned int)Feature_164874552__private_IsEnabledDeviceUsage() )
  {
    if ( v10 )
    {
      IPSecDeRefSa(4LL, (volatile signed __int32 **)&v32);
    }
    if ( !v11 )
    {
      goto LABEL_35;
    }
    v18 = 24LL;
  }
  else
  {
    v18 = 4LL;
  }
  IPSecDeRefSa(v18, (volatile signed __int32 **)&v32);
LABEL_35:
  v32 = 0LL;
LABEL_36:
  if ( v6 )
  {
    IPSecCleanupBatchedRecvDatagramContext(v6, v12);
  }
  if ( v8 )
  {
    NetioDereferenceNetBufferList(v8, 1LL);
  }
  WfpReportErrorIPSec((int)SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8259LL);
  return SpiFromIPsecHeader;
}
