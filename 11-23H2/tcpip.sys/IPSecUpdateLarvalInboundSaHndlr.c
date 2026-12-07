/*
 * XREFs of IPSecUpdateLarvalInboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPsecInitializeBatchingIfNeeded
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecLookupInboundSaByNegotiationHandle
 *     IPSecTraceIPSecSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     IPSecUnmarshallIPSEC_SA
 *     IPSecUpdateLarvalInboundSa
 *     WfpAcquireFastWriteLock
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 *     WPP_SF_q
 */

__int64 __fastcall IPSecUpdateLarvalInboundSaHndlr(unsigned int a1, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 updated; // rdi
  __int64 v6; // rax
  unsigned __int32 v7; // edx
  _LIST_ENTRY **v8; // rsi
  _LIST_ENTRY **v10; // [rsp+20h] [rbp-10h] BYREF
  _LOCK_STATE_EX v11; // [rsp+70h] [rbp+40h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+48h] BYREF

  v10 = 0LL;
  v3 = 0LL;
  *(_WORD *)&v11.OldIrql = 0;
  v11.Flags = 0;
  v12 = 0LL;
  WfpTraceEnterFunction("IPSecUpdateLarvalInboundSaHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 0xE8u);
  if ( !updated )
  {
    updated = IPSecUnmarshallIPSEC_SA(a2, a1, &v12);
    if ( updated )
    {
      v3 = v12;
    }
    else
    {
      v3 = v12;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
      {
        WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids, v12[13]);
      }
      WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v11);
      v6 = IPSecLookupInboundSaByNegotiationHandle((__int64)v3, &v10);
      v8 = v10;
      updated = v6;
      if ( v6 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
        if ( *((_DWORD *)v8 + 30) == 4 )
        {
          IPSecTraceSaV4((__int64)v8, v7);
        }
        else
        {
          IPSecTraceSaV6((__int64)v8);
        }
        updated = IPSecUpdateLarvalInboundSa((__int64)v3, (__int64)v8);
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v11);
      if ( updated )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
        }
        IPSecTraceIPSecSa((__int64)v3);
      }
      else if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode((__int64)v8) )
      {
        IPsecInitializeBatchingIfNeeded();
      }
    }
  }
  if ( v3 )
  {
    if ( v3[4] )
    {
      v12 = (_QWORD *)v3[4];
      WfpPoolFree((void **)&v12);
    }
    if ( v3[8] )
    {
      v12 = (_QWORD *)v3[8];
      WfpPoolFree((void **)&v12);
    }
    if ( v3[24] )
    {
      v12 = (_QWORD *)v3[24];
      WfpPoolFree((void **)&v12);
    }
    if ( v3[26] )
    {
      v12 = (_QWORD *)v3[26];
      WfpPoolFree((void **)&v12);
    }
    v12 = v3;
    WfpPoolFree((void **)&v12);
  }
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPSecUpdateLarvalInboundSaHndlr", 157LL);
  }
  return updated;
}
