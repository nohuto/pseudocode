/*
 * XREFs of KeGetSchedulingGroupSize
 * Callers:
 *     MiSessionObjectCreate
 *     PspGetRateControlSize
 * Callees:
 *     <none>
 */

__int64 KeGetSchedulingGroupSize()
{
  return (unsigned int)(424 * KeMaximumProcessors + 128);
}
