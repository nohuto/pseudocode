/*
 * XREFs of IPSecNotifyStatusHndlr @ 0x1C026E51C
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0251CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02666C0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1C026EE88 (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0271208 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecNotifyStatusHndlr(unsigned int a1, unsigned int *a2)
{
  __int64 v4; // rbx
  _LIST_ENTRY **v5; // rdi
  struct _LOCK_STATE_EX v7; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecNotifyStatusHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( !v4 )
  {
    WfpAcquireFastWriteLock(gIPsecHashtableLock, &v7);
    v4 = IPSecLookupInboundSaBySPI(a2[1], &v8);
    if ( !v4 )
    {
      v5 = v8;
      if ( (unsigned int)(*((_DWORD *)v8 + 29) - 1) <= 1 )
      {
        IPSecUpdateNegotiationStatusToEndpoints(v8, *a2);
        *((_DWORD *)v5 + 78) = *a2;
      }
    }
    WfpReleaseFastWriteLock(gIPsecHashtableLock, &v7);
  }
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecNotifyStatusHndlr", 703LL);
  return v4;
}
