/*
 * XREFs of PspTimerDelayWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     ObfDereferenceObjectWithTag
 *     PspApplyTimerDelayProcess
 */

void __fastcall PspTimerDelayWorkerRoutine(_QWORD *P)
{
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(P[4] + 1112LL)) )
  {
    PspApplyTimerDelayProcess(P[4], 0LL);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(P[4] + 1112LL));
  }
  ObfDereferenceObjectWithTag((PVOID)P[4], 'bJsP');
  ExFreePoolWithTag(P, 'eDiT');
}
