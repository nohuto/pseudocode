/*
 * XREFs of PsQueryThreadTerminationPort
 * Callers:
 *     sub_14066E250
 * Callees:
 *     <none>
 */

void **PsQueryThreadTerminationPort()
{
  return &KeGetCurrentPrcb()->CurrentThread[1].InitialStack;
}
