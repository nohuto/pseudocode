/*
 * XREFs of IPSecUpdateSaInfoHndlr @ 0x1C026FF60
 * Callers:
 *     IPSecDispatchDevCtl @ 0x1C0252CB0 (IPSecDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecUpdateSaPair @ 0x1C025EB28 (IPSecUpdateSaPair.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02676F0 (IPSecLookupInboundSaBySPI.c)
 *     IPSecCheckMethodBufferedInputParam @ 0x1C0272258 (IPSecCheckMethodBufferedInputParam.c)
 */

__int64 __fastcall IPSecUpdateSaInfoHndlr(unsigned int a1, int *a2)
{
  __int64 updated; // rbx
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction((__int64)"IPSecUpdateSaInfoHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 88LL);
  if ( !updated )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
    updated = IPSecLookupInboundSaBySPI(*a2, &v7);
    if ( !updated )
      updated = IPSecUpdateSaPair((__int64)v7, (__int64)(a2 + 2));
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateSaInfoHndlr", 632LL);
  return updated;
}
