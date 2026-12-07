/*
 * XREFs of ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 * Callers:
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ?TraceLoggingProcessMonitorInfoUpdateHelper@@YAXQEAUtagWND@@H@Z
 *     IsShellProcess
 */

void __fastcall TraceLoggingProcessUsageDataAggregationHelper(struct tagWND *const a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( gptiCurrent )
  {
    v2 = *(_QWORD *)(gptiCurrent + 432LL);
    if ( v2 )
    {
      if ( !(unsigned int)IsShellProcess(v2) && *(_DWORD *)(v3 + 1040) )
      {
        if ( !*(_DWORD *)(v3 + 952) )
        {
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 972LL) = (unsigned int)PsGetThreadProcessId((PETHREAD)*gptiCurrent);
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 1004LL) &= ~1u;
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 1004LL) &= ~2u;
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 1004LL) &= ~4u;
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 1000LL) = 0;
          *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 996LL) = 0;
        }
        TraceLoggingProcessMonitorInfoUpdateHelper(a1, 0);
        ++*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 952LL);
      }
    }
  }
}
