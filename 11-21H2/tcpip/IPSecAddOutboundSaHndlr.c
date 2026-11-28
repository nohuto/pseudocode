/*
 * XREFs of IPSecAddOutboundSaHndlr @ 0x1C0263FB8
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0247B50 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     IPSecDeterminePolicyChangeNotification @ 0x1C024C680 (IPSecDeterminePolicyChangeNotification.c)
 *     IPsecDrainPendedPktQueue @ 0x1C024F704 (IPsecDrainPendedPktQueue.c)
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaByNegotiationHandle @ 0x1C025C018 (IPSecLookupInboundSaByNegotiationHandle.c)
 *     IPSecTraceSaV4 @ 0x1C02614EC (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C02617C8 (IPSecTraceSaV6.c)
 *     IPSecTraceIPSecSa @ 0x1C0264978 (IPSecTraceIPSecSa.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C02652F4 (IPSecUnmarshallIPSEC_SA.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0266FE4 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // r15
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  unsigned __int32 v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+90h] [rbp+50h] BYREF
  volatile signed __int32 *v19; // [rsp+98h] [rbp+58h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  *(_WORD *)&v18.OldIrql = 0;
  v18.Flags = 0;
  v15 = 0LL;
  v16 = 0LL;
  WfpTraceEnterFunction("IPSecAddOutboundSaHndlr");
  v6 = IPSecCheckMethodBufferedInputParam(a1, 232LL);
  if ( v6 )
    goto LABEL_45;
  v7 = IPSecUnmarshallIPSEC_SA(a2, a1, &v17);
  v8 = v17;
  v6 = v7;
  if ( !v7 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xEu,
        (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
        v17[13]);
    }
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v18);
    v9 = IPSecLookupInboundSaByNegotiationHandle(v8, (__int64)&v19);
    v10 = v19;
    v6 = v9;
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
      }
    }
    else
    {
      IPSecRefOffloadParams(23LL, v19);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
      }
      if ( *((_DWORD *)v10 + 30) == 4 )
        IPSecTraceSaV4((__int64)v10, v11);
      else
        IPSecTraceSaV6((__int64)v10);
      v12 = IPSecAddOutboundSa((__int64)v8, (__int64)v10, (__int64)&v15, (__int64 *)&v16);
      v3 = v15;
      v6 = v12;
      v4 = v16;
    }
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v18);
    if ( !v6 )
    {
      IPSecDeterminePolicyChangeNotification((__int64)v4, (__int64)v3);
      IPsecDrainPendedPktQueue(0, (__int64)v10);
    }
    if ( v10 )
      IPSecDeRefSa(v13, &v19);
    if ( v3 )
      IPSecDeRefSa(v13, &v15);
    if ( v4 )
      IPSecDeRefSa(v13, &v16);
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
      }
      IPSecTraceIPSecSa(v8);
    }
  }
  if ( v8 )
  {
    if ( v8[4] )
    {
      v19 = (volatile signed __int32 *)v8[4];
      WfpPoolFree((void **)&v19);
    }
    if ( v8[8] )
    {
      v19 = (volatile signed __int32 *)v8[8];
      WfpPoolFree((void **)&v19);
    }
    if ( v8[24] )
    {
      v19 = (volatile signed __int32 *)v8[24];
      WfpPoolFree((void **)&v19);
    }
    if ( v8[26] )
    {
      v19 = (volatile signed __int32 *)v8[26];
      WfpPoolFree((void **)&v19);
    }
    v19 = (volatile signed __int32 *)v8;
    WfpPoolFree((void **)&v19);
  }
  if ( v6 )
LABEL_45:
    WfpReportErrorIPSec(v6, "IPSecAddOutboundSaHndlr");
  return v6;
}
