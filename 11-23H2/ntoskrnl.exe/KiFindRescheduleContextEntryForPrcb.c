/*
 * XREFs of KiFindRescheduleContextEntryForPrcb
 * Callers:
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KeYieldExecution
 *     KiAdjustRescheduleContextForParking
 *     KiDeferGroupSchedulingPreemption
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiQuantumEnd
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSearchForNewThread
 *     KiSearchForNewThreadOnProcessor
 *     KiSetSystemAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KiFindRescheduleContextEntryForPrcb(_BYTE *a1, __int64 a2)
{
  int v2; // r9d
  _QWORD *result; // rax

  v2 = 0;
  if ( !*a1 )
  {
    return 0LL;
  }
  for ( result = a1 + 16; *result != a2; result += 5 )
  {
    if ( ++v2 >= (unsigned int)(unsigned __int8)*a1 )
    {
      return 0LL;
    }
  }
  return result;
}
