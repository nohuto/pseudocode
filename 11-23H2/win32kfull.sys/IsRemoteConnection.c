/*
 * XREFs of IsRemoteConnection
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 IsRemoteConnection()
{
  return gProtocolType != 0;
}
