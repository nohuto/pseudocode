/*
 * XREFs of IPSecAddOutboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecAddOutboundSa
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecDeRefSa
 *     IPSecDeterminePolicyChangeNotification
 *     IPsecDrainPendedPktQueue
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecRefOffloadParams
 *     IPSecTraceIPSecSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     IPSecUnmarshallIPSEC_SA
 *     WfpAcquireFastWriteLock
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecAddOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _LIST_ENTRY **v4; // rsi
  volatile signed __int32 *v5; // r12
  volatile signed __int32 *v6; // r13
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v10; // r14d
  __int64 v11; // rax
  unsigned __int32 v12; // edx
  __int64 v13; // rax
  _QWORD *v15; // [rsp+20h] [rbp-20h] BYREF
  _LIST_ENTRY **v16; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-8h] BYREF
  _LOCK_STATE_EX v19; // [rsp+90h] [rbp+50h] BYREF
  void *v20; // [rsp+98h] [rbp+58h] BYREF

  LODWORD(v20) = 0;
  v3 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v4 = 0LL;
  v19.Flags = 0;
  v5 = 0LL;
  v15 = 0LL;
  v6 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  WfpTraceEnterFunction("IPSecAddOutboundSaHndlr");
  v9 = IPSecCheckMethodBufferedInputParam(a1, 0xE8u);
  if ( v9 )
  {
    goto LABEL_22;
  }
  v9 = IPSecUnmarshallIPSEC_SA(a2, a1, &v15);
  if ( v9 )
  {
    v3 = v15;
LABEL_22:
    v10 = (int)v20;
    goto LABEL_23;
  }
  v3 = v15;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids, v15[13]);
  }
  v10 = 1;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v19);
  v11 = IPSecLookupInboundSaByNegotiationHandle((__int64)v3, &v16);
  v4 = v16;
  v9 = v11;
  if ( v11 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
    }
  }
  else
  {
    IPSecRefOffloadParams(23LL, (volatile signed __int32 *)v16);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
    }
    if ( *((_DWORD *)v4 + 30) == 4 )
    {
      IPSecTraceSaV4((__int64)v4, v12);
    }
    else
    {
      IPSecTraceSaV6((__int64)v4);
    }
    v13 = IPSecAddOutboundSa((__int64)v3, (__int64)v4, &v17, &v18);
    v5 = v17;
    v9 = v13;
    v6 = v18;
  }
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v19);
LABEL_23:
  if ( !v9 )
  {
    IPSecDeterminePolicyChangeNotification((__int64)v6, (__int64)v5);
    IPsecDrainPendedPktQueue(0, (__int64)v4);
  }
  if ( v4 )
  {
    IPSecDeRefSa(v8, (volatile signed __int32 **)&v16);
  }
  if ( v5 )
  {
    IPSecDeRefSa(v8, &v17);
  }
  if ( v6 )
  {
    IPSecDeRefSa(v8, &v18);
  }
  if ( v10 && v9 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
    }
    IPSecTraceIPSecSa((__int64)v3);
  }
  if ( v3 )
  {
    if ( v3[4] )
    {
      v20 = (void *)v3[4];
      WfpPoolFree(&v20);
    }
    if ( v3[8] )
    {
      v20 = (void *)v3[8];
      WfpPoolFree(&v20);
    }
    if ( v3[24] )
    {
      v20 = (void *)v3[24];
      WfpPoolFree(&v20);
    }
    if ( v3[26] )
    {
      v20 = (void *)v3[26];
      WfpPoolFree(&v20);
    }
    v20 = v3;
    WfpPoolFree(&v20);
  }
  if ( v9 )
  {
    WfpReportErrorIPSec(v9, "IPSecAddOutboundSaHndlr", 285LL);
  }
  return v9;
}
