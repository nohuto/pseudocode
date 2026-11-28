/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C018B2C4
 * Callers:
 *     IppCreateCompartment @ 0x1C00C3C80 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C018B0C0 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  void *v1; // rbx

  v1 = *(void **)(a1 + 328);
  RtlCleanupTimerWheel(v1);
  ExFreePoolWithTag(v1, 0);
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
