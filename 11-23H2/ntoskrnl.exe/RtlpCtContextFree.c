/*
 * XREFs of RtlpCtContextFree
 * Callers:
 *     RtlpCtContextInit
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     ExFreePoolWithTag
 *     ExUnsubscribeWnfStateChange
 */

void __fastcall RtlpCtContextFree(PVOID *P)
{
  _EX_RUNDOWN_REF *v2; // rcx
  PVOID v3; // rcx

  v2 = (_EX_RUNDOWN_REF *)P[1];
  if ( v2 )
  {
    ExUnsubscribeWnfStateChange(v2);
  }
  v3 = P[2];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'gtCd');
    P[2] = 0LL;
  }
  if ( *P )
  {
    ExFreePoolWithTag(*P, 'gtCd');
  }
  ExFreePoolWithTag(P, 'gtCd');
}
