/*
 * XREFs of IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C024D368
 * Callers:
 *     IPSecDoCommonPerTransformInitOutboundProcessing @ 0x1C024D69C (IPSecDoCommonPerTransformInitOutboundProcessing.c)
 * Callees:
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C (IppGetSegmentationOffloadPacketCount.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x1C0162000 (AleIpsecIsTcpPeerLivenessProbeNeeded.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecSetSaAcquireNLBOnConnectionFailure @ 0x1C01986C0 (IPSecSetSaAcquireNLBOnConnectionFailure.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01D10BC (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C024D794 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecRekeySa @ 0x1C0260678 (IPSecRekeySa.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitOutboundProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  int v7; // r14d
  __int64 v8; // rcx
  unsigned int SegmentationOffloadPacketCount; // eax
  int v11; // edx
  unsigned int v12; // r8d
  unsigned __int32 v13; // r8d
  __int64 v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+48h] [rbp-38h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF

  v17 = 0LL;
  v6 = 0LL;
  v7 = 0;
  WfpGetNetBufferListCorrelationGuid(a1, &v17);
  if ( (unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(a3, &v17, a2) )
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
        memset(&v16, 0, sizeof(v16));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &v16);
        *(_DWORD *)(a3 + 508) |= 0x40000000u;
        KeReleaseInStackQueuedSpinLock(&v16);
      }
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x11u,
            (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids,
            a3);
        }
        IPSecRekeySa(a3, &v17);
      }
      return v6;
    }
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v11 = *(_DWORD *)(a3 + 512);
    v12 = 0;
    v8 = (unsigned int)(_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 512), SegmentationOffloadPacketCount)
                      + 1);
    if ( *(_DWORD *)(a3 + 512) >= SegmentationOffloadPacketCount + v11 )
      v12 = v8;
    v13 = _byteswap_ulong(v12);
    *(_DWORD *)(a2 + 376) = v13;
    if ( v13 )
      goto LABEL_4;
  }
  v14 = WfpReportAppErrorAsNtStatus(v8, (int)"IPSecDoCommonPerPacketInitOutboundProcessing", -1070202878);
  v6 = v14;
  if ( v14 )
    WfpReportErrorIPSec(v14, "IPSecDoCommonPerPacketInitOutboundProcessing");
  return v6;
}
