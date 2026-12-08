/*
 * XREFs of KiCheckPrcbAffinityEx
 * Callers:
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiGroupSchedulingMoveThread
 *     KiQueueReadyThread
 *     KiSetAffinityThread
 *     KiSetIdealProcessorThread
 *     KiSetSystemAffinityThread
 * Callees:
 *     <none>
 */

char __fastcall KiCheckPrcbAffinityEx(_WORD *a1, struct _KPRCB *a2)
{
  __int64 Group; // rax

  Group = a2->Group;
  if ( (unsigned __int16)Group >= *a1 )
  {
    return 0;
  }
  else
  {
    return (*(_QWORD *)&a1[4 * Group + 4] >> a2->GroupIndex) & 1;
  }
}
