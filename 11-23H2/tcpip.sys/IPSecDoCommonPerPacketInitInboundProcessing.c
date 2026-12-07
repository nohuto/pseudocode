/*
 * XREFs of IPSecDoCommonPerPacketInitInboundProcessing
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckReplayWindowSa
 *     IPSecCleanupInboundPacketState
 *     IPSecCreateInboundPacketContext
 *     IPSecDeRefSa
 *     IPSecDestroyInboundPacketContext
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecFireLpmPacketArrivalEvent
 *     IPSecGetFilterFromIPsecIPAddr
 *     IPSecInitCurrentTransformInboundPacketContext
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecLookupSaInbound
 *     IPSecOffloadReceiveSetupIndication
 *     IPSecSetInboundContextSiteToSiteTunnel
 *     IpSecSetSecurityContext
 *     IPSecSignalReplayCheckFailure
 *     IPsecVerifyThrottle
 *     WfpGetNetBufferListCorrelationGuid
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecDoCommonPerPacketInitInboundProcessing(
        __int64 a1,
        int a2,
        unsigned int a3,
        int a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        _LIST_ENTRY ***a9)
{
  _QWORD *v9; // rsi
  int v12; // r15d
  unsigned int v13; // r10d
  __int64 v14; // rcx
  _LIST_ENTRY **v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  signed __int32 v18; // eax
  _DWORD *v19; // rcx
  __int64 InboundPacketContext; // rax
  __int64 v21; // rcx
  int v23; // eax
  __int64 *v24; // r8
  int v26; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-51h]
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  __int64 v29; // [rsp+50h] [rbp-39h]
  __int64 v30; // [rsp+58h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  GUID v32; // [rsp+78h] [rbp-11h] BYREF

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
      v15 = *(_LIST_ENTRY ***)(v14 + 8);
      *a9 = v15;
LABEL_6:
      if ( v15 )
      {
        goto LABEL_8;
      }
    }
  }
  v17 = IPSecLookupSaInbound(v13, a4, a5, a9);
  if ( v17 )
  {
    goto LABEL_34;
  }
LABEL_8:
  if ( _InterlockedCompareExchange((_DWORD *)&Handle + 2, 1, 1) == 1 && (*((_DWORD *)*a9 + 127) & 0x400) != 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
    }
    v18 = _InterlockedCompareExchange(
            (volatile signed __int32 *)*a9 + 252,
            *((signed __int32 *)&Handle + 3),
            *((_DWORD *)*a9 + 252));
    if ( *((_DWORD *)&Handle + 3) != v18 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids);
      }
      IPSecFireLpmPacketArrivalEvent((__int64)*a9, a1, a2);
    }
  }
  v19 = (_DWORD *)*a8;
  if ( *a8 )
  {
    v9 = (_QWORD *)v28;
    if ( (*v19 & 0x20000000) == 0 )
    {
      *v19 |= 4u;
    }
  }
  else
  {
    InboundPacketContext = IPSecCreateInboundPacketContext((_DWORD)(*a9)[63] & 0x100, (void **)&v28);
    v9 = (_QWORD *)v28;
    v17 = InboundPacketContext;
    if ( InboundPacketContext )
    {
      goto LABEL_34;
    }
    v17 = IpSecSetSecurityContext(a1, v28);
    if ( v17 )
    {
      goto LABEL_34;
    }
    *a8 = (__int64)v9;
  }
  if ( !*(_QWORD *)(*a8 + 8) )
  {
    *(_QWORD *)(*a8 + 8) = *a9;
  }
  if ( ((_DWORD)(*a9)[63] & 0x100) != 0 )
  {
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode((__int64)*a9) )
    {
      IPSecSetInboundContextSiteToSiteTunnel((_DWORD *)*a8);
      v12 = *((_DWORD *)*a9 + 92);
      *(_DWORD *)*a8 |= 0x8000000u;
    }
    *(_DWORD *)(*a8 + 484) = v12;
  }
  v12 = 0;
  IPSecInitCurrentTransformInboundPacketContext((__int64)*a9, *a8);
  WfpGetNetBufferListCorrelationGuid(a1, &v32);
  if ( !(unsigned int)IPSecDoLifeTimeRelatedPacketProcessing((__int64)*a9, &v32, 0LL) )
  {
    v17 = WfpReportAppErrorAsNtStatus(v21, "IPSecDoCommonPerPacketInitInboundProcessing", -1070202878);
    goto LABEL_34;
  }
  v17 = IPsecVerifyThrottle((__int64)*a9);
  if ( v17 )
  {
LABEL_34:
    if ( !v17 )
    {
      return v17;
    }
    goto LABEL_35;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)*a9 + 62, &LockHandle);
  v17 = IPSecCheckReplayWindowSa(v27, (__int64)*a9, (__int64)&v26);
  v23 = *((_DWORD *)*a9 + 127);
  if ( (v23 & 8) != 0 )
  {
    *((_DWORD *)*a9 + 127) = v23 | 0x80000000;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v17 )
  {
    v24 = (__int64 *)v29;
    *(_DWORD *)(*a8 + 288) = v27;
    v17 = IPSecOffloadReceiveSetupIndication(a1, (__int64)*a9, v24);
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
