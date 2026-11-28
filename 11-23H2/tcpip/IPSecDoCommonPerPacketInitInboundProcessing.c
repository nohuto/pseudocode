/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0258B38 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecGetFilterFromIPsecIPAddr @ 0x1C00E165E (IPSecGetFilterFromIPsecIPAddr.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPSecInitCurrentTransformInboundPacketContext @ 0x1C00E1808 (IPSecInitCurrentTransformInboundPacketContext.c)
 *     WfpGetNetBufferListCorrelationGuid @ 0x1C00E24C0 (WfpGetNetBufferListCorrelationGuid.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x1C01A48B0 (IpSecSetSecurityContext.c)
 *     IPSecFireLpmPacketArrivalEvent @ 0x1C01A8608 (IPSecFireLpmPacketArrivalEvent.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C01AAB30 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     IPSecCleanupInboundPacketState @ 0x1C0257288 (IPSecCleanupInboundPacketState.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x1C0258D5C (IPSecDoLifeTimeRelatedPacketProcessing.c)
 *     IPSecLookupSaInbound @ 0x1C0259654 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C025A73C (IPSecSignalReplayCheckFailure.c)
 *     IPsecVerifyThrottle @ 0x1C025B9B8 (IPsecVerifyThrottle.c)
 *     IPSecCheckReplayWindowSa @ 0x1C025CAC4 (IPSecCheckReplayWindowSa.c)
 *     IPSecOffloadReceiveSetupIndication @ 0x1C0264F04 (IPSecOffloadReceiveSetupIndication.c)
 *     IPSecCreateInboundPacketContext @ 0x1C02690E4 (IPSecCreateInboundPacketContext.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0269220 (IPSecDestroyInboundPacketContext.c)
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
  _QWORD *v9; // rsi
  int v12; // r15d
  unsigned int v13; // r10d
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  signed __int32 v18; // eax
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v23; // eax
  __int64 v24; // r8
  unsigned int v26; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-51h]
  _QWORD *v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+50h] [rbp-39h]
  __int64 v30; // [rsp+58h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  __int128 v32; // [rsp+78h] [rbp-11h] BYREF

  v9 = 0LL;
  v30 = a6;
  v12 = 1;
  v13 = a2;
  v29 = a7;
  *a9 = 0LL;
  v14 = *a8;
  v27 = a3;
  v28 = 0LL;
  v26 = 3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v32 = 0LL;
  if ( v14 )
  {
    if ( (*(_DWORD *)v14 & 8) == 0 )
    {
      IPSecCleanupInboundPacketState(a1);
      *a8 = 0LL;
      v15 = *a9;
      v13 = a2;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)v14 & 0x20000000) != 0 )
    {
      v15 = *(_QWORD *)(v14 + 8);
      *a9 = v15;
LABEL_6:
      if ( v15 )
        goto LABEL_8;
    }
  }
  v17 = IPSecLookupSaInbound(v13, a4, a5, a9);
  if ( v17 )
    goto LABEL_34;
LABEL_8:
  if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && (*(_DWORD *)(*a9 + 508) & 0x400) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x13u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
    }
    v18 = _InterlockedCompareExchange(
            (volatile signed __int32 *)(*a9 + 1008),
            *((signed __int32 *)&Handle + 3),
            *(_DWORD *)(*a9 + 1008));
    if ( *((_DWORD *)&Handle + 3) != v18 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
      }
      IPSecFireLpmPacketArrivalEvent(*a9, a1, a2);
    }
  }
  v19 = (_DWORD *)*a8;
  if ( *a8 )
  {
    v9 = v28;
    if ( (*v19 & 0x20000000) == 0 )
      *v19 |= 4u;
  }
  else
  {
    v20 = IPSecCreateInboundPacketContext(*(_DWORD *)(*a9 + 504) & 0x100, &v28);
    v9 = v28;
    v17 = v20;
    if ( v20 )
      goto LABEL_34;
    v17 = IpSecSetSecurityContext(a1, (__int64)v28);
    if ( v17 )
      goto LABEL_34;
    *a8 = (__int64)v9;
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
  WfpGetNetBufferListCorrelationGuid(a1, &v32);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(*a9, &v32, 0LL) )
  {
    v17 = WfpReportAppErrorAsNtStatus(v21, (int)"IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_34;
  }
  v17 = IPsecVerifyThrottle(*a9);
  if ( v17 )
  {
LABEL_34:
    if ( !v17 )
      return v17;
    goto LABEL_35;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*a9 + 496), &LockHandle);
  v17 = IPSecCheckReplayWindowSa(v27, *a9, &v26);
  v23 = *(_DWORD *)(*a9 + 508);
  if ( (v23 & 8) != 0 )
    *(_DWORD *)(*a9 + 508) = v23 | 0x80000000;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v17 )
  {
    v24 = v29;
    *(_DWORD *)(*a8 + 288) = v27;
    v17 = IPSecOffloadReceiveSetupIndication(a1, *a9, v24);
    if ( !v17 )
    {
      IPSecGetFilterFromIPsecIPAddr(a5, v30, *a8 + 336);
      return v17;
    }
    goto LABEL_34;
  }
  IPSecSignalReplayCheckFailure(v26, a5, a2);
LABEL_35:
  if ( *a9 && v12 )
  {
    IPSecDeRefSa(v16, (volatile signed __int32 **)a9);
    *a9 = 0LL;
  }
  if ( v9 && v12 )
  {
    v9[1] = 0LL;
    IPSecDestroyInboundPacketContext(v9);
    *a8 = 0LL;
  }
  WfpReportErrorIPSec(v17, "IPSecDoCommonPerPacketInitInboundProcessing", 4490LL);
  return v17;
}
