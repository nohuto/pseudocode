/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C017CD34
 * Callers:
 *     IppCreateCompartment @ 0x1C00BACB8 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C017CB30 (IppCleanupCompartmentWorkerRoutine.c)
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
