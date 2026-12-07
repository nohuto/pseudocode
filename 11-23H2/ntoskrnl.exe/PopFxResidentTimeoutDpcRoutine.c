/*
 * XREFs of PopFxResidentTimeoutDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemEx
 *     PopFxArmResidentTimer
 */

void PopFxResidentTimeoutDpcRoutine()
{
  if ( !(unsigned __int8)ExQueueWorkItemEx(&PopFxResidentWorkItem, 1u, 0xFFFFFFFF) )
  {
    PopFxArmResidentTimer(1);
  }
}
