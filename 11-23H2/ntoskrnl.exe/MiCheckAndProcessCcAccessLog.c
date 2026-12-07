/*
 * XREFs of MiCheckAndProcessCcAccessLog
 * Callers:
 *     MiEmptyAccessLogs
 *     MiTrimOrAgeWorkingSet
 * Callees:
 *     MiQueuePageAccessLog
 *     MiReturnCcAccessLog
 */

void __fastcall MiCheckAndProcessCcAccessLog(__int64 a1, int a2)
{
  _SLIST_ENTRY *v3; // rcx

  if ( qword_140C68080 )
  {
    v3 = (_SLIST_ENTRY *)_InterlockedExchange64(&qword_140C68080, 0LL);
    if ( v3 )
    {
      if ( a1 - (unsigned __int64)v3[1].Next > PfKernelGlobals || a2 )
      {
        MiQueuePageAccessLog(v3);
      }
      else
      {
        MiReturnCcAccessLog((signed __int64)v3, 0);
      }
    }
  }
}
