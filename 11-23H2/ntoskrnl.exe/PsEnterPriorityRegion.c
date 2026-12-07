/*
 * XREFs of PsEnterPriorityRegion
 * Callers:
 *     <none>
 * Callees:
 *     PsBoostThreadIoEx
 */

void PsEnterPriorityRegion()
{
  PsBoostThreadIoEx((__int64)KeGetCurrentThread(), 0, 0, 0LL);
}
