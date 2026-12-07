/*
 * XREFs of IPSecUpdateSaInfoHndlr
 * Callers:
 *     IPSecDispatchDevCtl
 * Callees:
 *     IPSecCheckMethodBufferedInputParam
 *     IPSecLookupInboundSaBySPI
 *     IPSecUpdateSaPair
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecUpdateSaInfoHndlr(unsigned int a1, int *a2)
{
  __int64 updated; // rbx
  _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF
  _LIST_ENTRY **v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  WfpTraceEnterFunction("IPSecUpdateSaInfoHndlr");
  updated = IPSecCheckMethodBufferedInputParam(a1, 0x58u);
  if ( !updated )
  {
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v6);
    updated = IPSecLookupInboundSaBySPI(*a2, &v7);
    if ( !updated )
    {
      updated = IPSecUpdateSaPair((__int64)v7, (__int64)(a2 + 2));
    }
    WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v6);
  }
  if ( updated )
  {
    WfpReportErrorIPSec(updated, "IPSecUpdateSaInfoHndlr", 632LL);
  }
  return updated;
}
