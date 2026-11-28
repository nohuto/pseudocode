/*
 * XREFs of IPSecNotifyStatusHndlr @ 0x1C0264360
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0247B50 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C025C078 (IPSecLookupInboundSaBySPI.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1C0264C8C (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0266FE4 (IPSecCheckMethodBufferedInputParam.c)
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
  WfpTraceEnterFunction("IPSecNotifyStatusHndlr");
  v4 = IPSecCheckMethodBufferedInputParam(a1, 8LL);
  if ( v4 )
    goto LABEL_6;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v7);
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
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v7);
  if ( v4 )
LABEL_6:
    WfpReportErrorIPSec(v4, "IPSecNotifyStatusHndlr");
  return v4;
}
