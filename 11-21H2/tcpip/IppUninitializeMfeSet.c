/*
 * XREFs of IppUninitializeMfeSet @ 0x1C018E150
 * Callers:
 *     IppCreateCompartment @ 0x1C00BACB8 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C017CB30 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeMfeSet(PVOID *P)
{
  PVOID v2; // rbx

  ExFreePoolWithTag(P[1], 0);
  v2 = P[4];
  RtlCleanupTimerWheel(v2);
  ExFreePoolWithTag(v2, 0);
  P[4] = 0LL;
  ExFreePoolWithTag(P, 0x666D5049u);
}
