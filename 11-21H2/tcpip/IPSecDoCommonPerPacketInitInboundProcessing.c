/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C024CFB4
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C024D580 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C01947E4 (IPSecGetFilterFromIPsecIPAddr.c)
 *     IpSecSetSecurityContext @ 0x1C0196950 (IpSecSetSecurityContext.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0198684 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecFireLpmPacketArrivalEvent @ 0x1C019A4C4 (IPSecFireLpmPacketArrivalEvent.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C019C5D4 (IPSecInitCurrentTransformInboundPacketContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C019C604 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C01D10BC (WfpGetNetBufferListCorrelationGuid.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C024D794 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C024E028 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C024F0DC (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C0250314 (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C02514A8 (IPSecCheckReplayWindowSa.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C02598C4 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C025DE38 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C025DF68 (IPSecDestroyInboundPacketContext.c)
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9)
{
  __int64 v9; // rsi
  int v12; // r15d
  unsigned int v13; // r10d
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  signed __int32 v19; // eax
  _DWORD *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  int v24; // eax
  __int64 v25; // r8
  unsigned int v27; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v28; // [rsp+38h] [rbp-51h]
  __int64 v29; // [rsp+40h] [rbp-49h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h]
  __int64 v31; // [rsp+58h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  __int128 v33; // [rsp+78h] [rbp-11h] BYREF

  v9 = 0LL;
  v31 = a6;
  v12 = 1;
  v13 = a2;
  v30 = a7;
  *a9 = 0LL;
  v14 = *a8;
  v28 = a3;
  v29 = 0LL;
  v27 = 3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v33 = 0LL;
  if ( !v14 )
    goto LABEL_7;
  if ( (*(_DWORD *)v14 & 8) != 0 )
  {
    if ( (*(_DWORD *)v14 & 0x20000000) == 0 )
      goto LABEL_7;
    v15 = *(_QWORD *)(v14 + 8);
    *a9 = v15;
  }
  else
  {
    IPSecCleanupInboundPacketState(a1);
    *a8 = 0LL;
    v15 = *a9;
    v13 = a2;
  }
  if ( !v15 )
  {
LABEL_7:
    v17 = IPSecLookupSaInbound(v13, a4, a5, a9);
    if ( v17 )
      goto LABEL_34;
  }
  if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && (*(_DWORD *)(*a9 + 508) & 0x400) != 0 )
  {
    v18 = *a9;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids);
      v18 = *a9;
    }
    v19 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*a9 + 1008),
            *((signed __int32 *)&Handle + 3),
            *(_DWORD *)(v18 + 1008));
    if ( *((_DWORD *)&Handle + 3) != v19 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_1364280f66a73e68df193c6f13dc49c3_Traceguids);
      }
      IPSecFireLpmPacketArrivalEvent(*a9, a1, a2);
    }
  }
  v20 = (_DWORD *)*a8;
  if ( *a8 )
  {
    v9 = v29;
    if ( (*v20 & 0x20000000) == 0 )
      *v20 |= 4u;
  }
  else
  {
    v21 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, &v29);
    v9 = v29;
    v17 = v21;
    if ( v21 )
      goto LABEL_34;
    v17 = IpSecSetSecurityContext(a1, v29);
    if ( v17 )
      goto LABEL_34;
    *a8 = v9;
  }
  if ( !*(_QWORD *)(*a8 + 8) )
    *(_QWORD *)(*a8 + 8) = *a9;
  if ( (*(_DWORD *)(*a9 + 504) & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(*a9) )
    {
      IPSecSetInboundContextSiteToSiteTunnel((_DWORD *)*a8);
      v12 = *(_DWORD *)(*a9 + 368);
      *(_DWORD *)*a8 |= 0x8000000u;
    }
    *(_DWORD *)(*a8 + 484) = v12;
  }
  v12 = 0;
  IPSecInitCurrentTransformInboundPacketContext(*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v33);
  if ( (unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v33, 0LL) )
  {
    v17 = IPsecVerifyThrottle(*a9);
    if ( !v17 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &LockHandle);
      v17 = IPSecCheckReplayWindowSa(v28, *a9, &v27);
      v24 = *(_DWORD *)(*a9 + 508);
      if ( (v24 & 8) != 0 )
        *(_DWORD *)(*a9 + 508) = v24 | 0x80000000;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v17 )
      {
        IPSecSignalReplayCheckFailure(v27, a5, a2);
      }
      else
      {
        v25 = v30;
        *(_DWORD *)(*a8 + 288) = v28;
        v17 = IPSecOffloadReceiveSetupIndication(a1, *a9, v25);
        if ( !v17 )
        {
          IPSecGetFilterFromIPsecIPAddr(a5, v31, *a8 + 336);
          return v17;
        }
      }
    }
  }
  else
  {
    v17 = WfpReportAppErrorAsNtStatus(v22, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    if ( !v17 )
      return v17;
  }
LABEL_34:
  if ( *a9 && v12 )
  {
    IPSecDeRefSa(v16, a9);
    *a9 = 0LL;
  }
  if ( v9 && v12 )
  {
    *(_QWORD *)(v9 + 8) = 0LL;
    IPSecDestroyInboundPacketContext((PSLIST_ENTRY)v9);
    *a8 = 0LL;
  }
  WfpReportErrorIPSec(v17, "IPSecDoCommonPerPacketInitInboundProcessing");
  return v17;
}
