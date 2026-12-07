/*
 * XREFs of RtlInitializeConditionVariable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlInitializeConditionVariable(PRTL_CONDITION_VARIABLE ConditionVariable)
{
  ConditionVariable->Ptr = 0LL;
}
