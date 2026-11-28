/*
 * XREFs of IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C025791C
 * Callers:
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C0257C5C (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00BC10C (IppGetSegmentationOffloadPacketCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C00E1780 (WfpGetNetBufferListCorrelationGuid.c)
 *     WPP_SF_q @ 0x1C0141178 (WPP_SF_q.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C01703C0 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01A58EC (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0257D5C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecRekeySa @ 0x1C026A848 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitOutboundProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  int v7; // r14d
  __int64 v8; // rcx
  unsigned int SegmentationOffloadPacketCount; // eax
  unsigned int v11; // r8d
  unsigned int v12; // edx
  signed __int32 v13; // eax
  unsigned __int32 v14; // edx
  __int64 v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h] BYREF

  v18 = 0LL;
  v6 = 0LL;
  v7 = 0;
  WfpGetNetBufferListCorrelationGuid(a1, &v18);
  if ( (unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(a3, &v18, a2) )
  {
    if ( (*(_DWORD *)a2 & 0x1000) == 0 )
    {
      *(_DWORD *)(a2 + 376) = _byteswap_ulong(_InterlockedIncrement((volatile signed __int32 *)(a3 + 512)));
LABEL_4:
      if ( (*(_DWORD *)a2 & 0x100) != 0
        && AleIpsecIsTcpPeerLivenessProbeNeeded(*(_DWORD **)(a2 + 96), *(_DWORD *)(a3 + 504) & 0x10000) )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &LockHandle);
        if ( (*(_DWORD *)(a3 + 504) & 0x8000000) == 0 )
        {
          v7 = 1;
          IPSecSetSaAcquireNLBOnConnectionFailure(a3);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( (*(_DWORD *)(a3 + 508) & 0x40000008) == 8 )
      {
        memset(&v17, 0, sizeof(v17));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &v17);
        *(_DWORD *)(a3 + 508) |= 0x40000000u;
        KeReleaseInStackQueuedSpinLock(&v17);
      }
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
            a3);
        }
        IPSecRekeySa(a3, &v18);
      }
      return v6;
    }
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v11 = SegmentationOffloadPacketCount + *(_DWORD *)(a3 + 512);
    v12 = 0;
    v13 = _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 512), SegmentationOffloadPacketCount) + 1;
    if ( *(_DWORD *)(a3 + 512) >= v11 )
      v12 = v13;
    v14 = _byteswap_ulong(v12);
    *(_DWORD *)(a2 + 376) = v14;
    if ( v14 )
      goto LABEL_4;
  }
  v15 = WfpReportAppErrorAsNtStatus(v8, (int)"IPSecDoCommonPerPacketInitOutboundProcessing", -1070202878);
  v6 = v15;
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecDoCommonPerPacketInitOutboundProcessing", 4193LL);
  return v6;
}
