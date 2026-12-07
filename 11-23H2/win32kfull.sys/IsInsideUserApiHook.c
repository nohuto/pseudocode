/*
 * XREFs of IsInsideUserApiHook
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     <none>
 */

_BOOL8 IsInsideUserApiHook()
{
  return gihmodUserApiHook >= 0;
}
