/*
 * XREFs of DbgkpResumeProcess
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     KeLeaveCriticalRegion
 *     PsThawMultiProcess
 */

void __fastcall DbgkpResumeProcess(__int64 a1)
{
  PsThawMultiProcess(a1, 0, 1u);
  KeLeaveCriticalRegion();
}
