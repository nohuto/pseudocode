/*
 * XREFs of DPA_GetPtr
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z
 * Callees:
 *     <none>
 */

PVOID __stdcall DPA_GetPtr(HDPA hdpa, INT_PTR i)
{
  if ( hdpa && i >= 0 && i < *(int *)hdpa )
  {
    return *(PVOID *)(*((_QWORD *)hdpa + 1) + 8 * i);
  }
  else
  {
    return 0LL;
  }
}
