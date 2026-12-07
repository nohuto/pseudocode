/*
 * XREFs of HalpTimerGetProfilingTarget
 * Callers:
 *     HalpQueryProfileSource
 * Callees:
 *     <none>
 */

__int64 HalpTimerGetProfilingTarget()
{
  return *(unsigned int *)(32LL * KeGetPcr()->Prcb.Number + HalpProfileData + 24);
}
