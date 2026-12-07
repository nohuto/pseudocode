/*
 * XREFs of IppUninitializeIprLockedSet
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 *     IppCreateCompartment
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 328);
  RtlCleanupTimerWheel((__int64)v1);
  ExFreePoolWithTag(v1, 0);
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
