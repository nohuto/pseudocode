/*
 * XREFs of PspFreeRateControl
 * Callers:
 *     NtSetInformationJobObject
 *     PspAddSchedulingGroupToJobChain
 *     PspRemoveCpuRateControl
 *     PspRemoveRateControl
 *     PspSetJobRateControl
 * Callees:
 *     ExFreePoolWithTag
 *     PspGetRateControlSize
 *     PsReturnSharedPoolQuota
 */

void __fastcall PspFreeRateControl(char **P, int a2)
{
  ULONG_PTR RateControlSize; // rax
  char *v4; // rcx

  RateControlSize = PspGetRateControlSize(a2);
  PsReturnSharedPoolQuota(*P, RateControlSize, 0LL);
  v4 = P[3];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'bJsP');
  }
  ExFreePoolWithTag(P, 'bJsP');
}
