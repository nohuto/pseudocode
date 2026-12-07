/*
 * XREFs of ?CheckAndReportHighResourceUsage@CProcessResourceAttributionReporter@@AEAAXXZ
 * Callers:
 *     ?ProcessFrame@CPartitionVerticalBlankScheduler@@QEAAXXZ
 * Callees:
 *     ??_GHighResourceUsageReport@CProcessResourceAttributionReporter@@QEAAPEAXI@Z
 *     ?ForEachChangedProcessAttribution@CProcessAttributionObserver@@QEAAXPEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 */

void __fastcall CProcessResourceAttributionReporter::CheckAndReportHighResourceUsage(
        CProcessResourceAttributionReporter *this)
{
  __int64 v3; // rcx
  _QWORD v4[9]; // [rsp+20h] [rbp-48h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+70h] [rbp+8h] BYREF

  ListEntry = 0LL;
  v4[0] = off_1802CE2F8;
  v4[1] = &ListEntry;
  v3 = *((_QWORD *)this + 7);
  v4[7] = v4;
  CProcessAttributionObserver::ForEachChangedProcessAttribution(v3, (__int64)this, (__int64)v4);
  if ( ListEntry )
  {
    InterlockedPushEntrySList((PSLIST_HEADER)this + 1, ListEntry);
    ListEntry = 0LL;
    if ( !_InterlockedExchange((volatile __int32 *)this + 16, 1) )
    {
      SubmitThreadpoolWork(*((PTP_WORK *)this + 1));
    }
    if ( ListEntry )
    {
      CProcessResourceAttributionReporter::HighResourceUsageReport::`scalar deleting destructor'((CProcessResourceAttributionReporter::HighResourceUsageReport *)ListEntry);
    }
  }
}
