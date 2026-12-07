/*
 * XREFs of IppUninitializeMfeSet
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine
 *     IppCreateCompartment
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  PVOID v2; // rbx

  ExFreePoolWithTag(P[1], 0);
  v2 = P[4];
  RtlCleanupTimerWheel((__int64)v2);
  ExFreePoolWithTag(v2, 0);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 'fmPI');
}
