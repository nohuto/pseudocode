/*
 * XREFs of ?ndisMLiveBugCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_K111@Z
 * Callers:
 *     ndisNblTrackerWatchdogWorkerRoutine
 *     ndisReportTimeoutWaitingForExternalDriver
 * Callees:
 *     <none>
 */

void __fastcall ndisMLiveBugCheck(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v5; // [rsp+40h] [rbp-18h]

  LODWORD(v5) = 0;
  DbgkWerCaptureLiveKernelDump(
    (__int64)L"NDIS",
    350LL,
    a2,
    a3,
    a4,
    a5,
    (__int64)a1,
    (__int64)ndisFailedAdapterLiveDumpCallback,
    v5);
}
