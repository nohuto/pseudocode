/*
 * XREFs of IPSecNotifyStatusHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecLookupInboundSaBySPI
 *     IPSecUpdateNegotiationStatusToEndpoints
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecNotifyStatusHndlr(unsigned int a1, __int64 a2)
{
  __int64 v4; // rbx
  _LIST_ENTRY **v5; // rdi
  _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpTraceEnterFunction("IPSecNotifyStatusHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 8u);
  if ( !v4 )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v7);
    v4 = IPSecLookupInboundSaBySPI(*(_DWORD *)(a2 + 4), &v8);
    if ( !v4 )
    {
      v5 = v8;
      if ( (unsigned int)(*((_DWORD *)v8 + 29) - 1) <= 1 )
      {
        IPSecUpdateNegotiationStatusToEndpoints((__int64)v8, *(_DWORD *)a2);
        *((_DWORD *)v5 + 78) = *(_DWORD *)a2;
      }
    }
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v7);
  }
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecNotifyStatusHndlr", 703LL);
  }
  return v4;
}
