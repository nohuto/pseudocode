/*
 * XREFs of HvlInvokeWheaErrorNotificationCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HvlInvokeWheaErrorNotificationCallback()
{
  __int64 result; // rax

  result = 3221225473LL;
  if ( HvlpWheaErrorNotificationCallback )
  {
    return ((__int64 (*)(void))HvlpWheaErrorNotificationCallback)();
  }
  return result;
}
