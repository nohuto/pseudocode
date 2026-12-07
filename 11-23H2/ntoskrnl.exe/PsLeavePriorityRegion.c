/*
 * XREFs of PsLeavePriorityRegion
 * Callers:
 *     <none>
 * Callees:
 *     PsBoostThreadIoEx
 */

void PsLeavePriorityRegion()
{
  PsBoostThreadIoEx((__int64)KeGetCurrentThread(), 1, 0, 0LL);
}
