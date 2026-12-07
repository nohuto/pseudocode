/*
 * XREFs of AmliWatchdogTimeoutAction
 * Callers:
 *     AmliDisableWatchdog
 *     AmliWatchdog
 * Callees:
 *     AcpiDiagTraceAmliWatchdogTimeout
 *     AcpiQueueRecordBlackboxInformation
 *     AmliWatchdogInitiateBugcheck
 *     AmliWatchdogInitiateLiveDump
 */

void __fastcall AmliWatchdogTimeoutAction(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx

  AcpiDiagTraceAmliWatchdogTimeout();
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        AmliWatchdogInitiateBugcheck((ULONG_PTR *)a1);
      }
      return;
    }
    AmliWatchdogInitiateLiveDump((__int64 *)a1);
  }
  AcpiQueueRecordBlackboxInformation();
  if ( *(_BYTE *)(a1 + 88) )
  {
    *(_BYTE *)(a1 + 88) = 0;
    KeCancelTimer((PKTIMER)(a1 + 104));
  }
}
