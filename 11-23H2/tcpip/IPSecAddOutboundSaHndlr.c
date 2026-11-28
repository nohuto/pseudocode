/*
 * XREFs of IPSecAddOutboundSaHndlr @ 0x1C026F18C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x1C0257CD0 (IPSecDeterminePolicyChangeNotification.c)
 *     IPsecDrainPendedPktQueue @ 0x1C025AD90 (IPsecDrainPendedPktQueue.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C0267690 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceSaV4 @ 0x1C026C700 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026C9C8 (IPSecTraceSaV6.c)
 *     IPSecTraceIPSecSa @ 0x1C026FBB0 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C0270594 (IPSecUnmarshallIPSEC_SA.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0272258 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 *v3; // rbx
  volatile signed __int32 *v4; // rsi
  volatile signed __int32 *v5; // r12
  volatile signed __int32 *v6; // r13
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 *v14; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-8h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+90h] [rbp+50h] BYREF
  __int64 *v19; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(v19) = 0;
  v3 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v4 = 0LL;
  v18.Flags = 0;
  v5 = 0LL;
  v14 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  WfpTraceEnterFunction((__int64)"IPSecAddOutboundSaHndlr");
  v9 = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( v9 )
    goto LABEL_22;
  v9 = IPSecUnmarshallIPSEC_SA(a2, a1, &v14);
  if ( v9 )
  {
    v3 = v14;
LABEL_22:
    v10 = (int)v19;
    goto LABEL_23;
  }
  v3 = v14;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xEu,
      (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
      v14[13]);
  }
  v10 = 1;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v18);
  v11 = IPSecLookupInboundSaByNegotiationHandle(v3, (__int64)&v15);
  v4 = v15;
  v9 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
    }
  }
  else
  {
    IPSecRefOffloadParams(23LL, v15);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
    }
    if ( *((_DWORD *)v4 + 30) == 4 )
      IPSecTraceSaV4();
    else
      IPSecTraceSaV6((__int64)v4);
    v12 = IPSecAddOutboundSa((__int64)v3, (__int64)v4, &v16, &v17);
    v5 = v16;
    v9 = v12;
    v6 = v17;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v18);
LABEL_23:
  if ( !v9 )
  {
    IPSecDeterminePolicyChangeNotification((__int64)v6, (__int64)v5);
    IPsecDrainPendedPktQueue(0, (__int64)v4);
  }
  if ( v4 )
    IPSecDeRefSa(v8, &v15);
  if ( v5 )
    IPSecDeRefSa(v8, &v16);
  if ( v6 )
    IPSecDeRefSa(v8, &v17);
  if ( v10 && v9 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
    }
    IPSecTraceIPSecSa(v3);
  }
  if ( v3 )
  {
    if ( v3[4] )
    {
      v19 = (__int64 *)v3[4];
      WfpPoolFree((void **)&v19);
    }
    if ( v3[8] )
    {
      v19 = (__int64 *)v3[8];
      WfpPoolFree((void **)&v19);
    }
    if ( v3[24] )
    {
      v19 = (__int64 *)v3[24];
      WfpPoolFree((void **)&v19);
    }
    if ( v3[26] )
    {
      v19 = (__int64 *)v3[26];
      WfpPoolFree((void **)&v19);
    }
    v19 = v3;
    WfpPoolFree((void **)&v19);
  }
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecAddOutboundSaHndlr", 285LL);
  return v9;
}
