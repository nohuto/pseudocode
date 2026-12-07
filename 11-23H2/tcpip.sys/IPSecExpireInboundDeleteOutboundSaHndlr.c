/*
 * XREFs of IPSecExpireInboundDeleteOutboundSaHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecAcquireWriteLockHashTable
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecExpireInboundSa
 *     IPSecLookupInboundSaBySPI
 *     IPSecReleaseWriteLockHashTable
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecExpireInboundDeleteOutboundSaHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int32 v5; // edx
  _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpTraceEnterFunction("IPSecExpireInboundDeleteOutboundSaHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 0x1Cu);
  if ( !v4 )
  {
    IPSecAcquireWriteLockHashTable(&v7);
    v4 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 24), &v8);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x13u, (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids);
      }
    }
    else
    {
      v4 = IPSecExpireInboundSa((KSPIN_LOCK *)v8, v5);
    }
    IPSecReleaseWriteLockHashTable(&v7);
  }
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecExpireInboundDeleteOutboundSaHndlr", 367LL);
  }
  return v4;
}
