/*
 * XREFs of GreFlush
 * Callers:
 *     <none>
 * Callees:
 *     ?vSynchronizeDriver@@YAXK@Z
 */

void GreFlush()
{
  vSynchronizeDriver(64LL);
}
