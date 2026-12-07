/*
 * XREFs of PsGetPagePriorityThread
 * Callers:
 *     CcAsyncCopyRead
 *     CcCompleteAsyncRead
 *     CcInitializeCacheMapInternal
 *     CcPerformReadAhead
 *     CcScheduleReadAheadNuma
 *     EtwpTraceThreadRundown
 *     EtwTraceThread
 *     ExpWorkerThread
 *     MiAllocateKernelStackPages
 *     MiCopyOnWrite
 *     MiGetEffectivePagePriorityThread
 *     MiInitializeInPageSupport
 *     NtQueryInformationThread
 *     PfLogFileDataAccess
 *     PfSnAsyncContextInitialize
 *     PfSnCheckActionsNeeded
 *     SmSetThreadPagePriority
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetPagePriorityThread(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  unsigned int v3; // ecx

  result = (*(_DWORD *)(a1 + 1376) >> 12) & 7;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 1296LL);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 1076);
    if ( (unsigned int)result >= v3 )
    {
      return v3;
    }
  }
  return result;
}
