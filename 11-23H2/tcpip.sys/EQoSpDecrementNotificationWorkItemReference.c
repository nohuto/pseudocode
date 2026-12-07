/*
 * XREFs of EQoSpDecrementNotificationWorkItemReference
 * Callers:
 *     EQoSpNotifyPolicyChanged
 *     EQoSpNotifyPolicyChangedWorkItemRoutine
 * Callees:
 *     <none>
 */

LONG EQoSpDecrementNotificationWorkItemReference()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&EQoSpNotificationWorkItemReference, 0xFFFFFFFE);
  if ( result == 3 )
  {
    return KeSetEvent(EQoSpNotificationWorkItemShutdownEvent, 0, 0);
  }
  return result;
}
