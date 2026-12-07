/*
 * XREFs of EQoSpNotifyPolicyChangedWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     EQoSpDecrementNotificationWorkItemReference
 *     UQoSNotifyPolicyChanged
 */

void __fastcall EQoSpNotifyPolicyChangedWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  int v4; // ebx
  KIRQL v5; // al

  while ( 1 )
  {
    v4 = EQoSPolicyEpoch;
    UQoSNotifyPolicyChanged();
    v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
    EQoSpNotificationEpoch = v4;
    if ( v4 == EQoSPolicyEpoch )
    {
      break;
    }
    KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  }
  EQoSpNotificationWorkItemQueued = 0;
  KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  IoFreeWorkItem(IoWorkItem);
  EQoSpDecrementNotificationWorkItemReference();
}
