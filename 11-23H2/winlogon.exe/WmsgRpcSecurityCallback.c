/*
 * XREFs of WmsgRpcSecurityCallback
 * Callers:
 *     <none>
 * Callees:
 *     IsRpcCallerLocalSystem
 */

__int64 WmsgRpcSecurityCallback()
{
  return !IsRpcCallerLocalSystem() ? 5 : 0;
}
