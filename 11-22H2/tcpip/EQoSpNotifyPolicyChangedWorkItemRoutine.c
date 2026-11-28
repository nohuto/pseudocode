/*
 * XREFs of EQoSpNotifyPolicyChangedWorkItemRoutine @ 0x1C0175EF0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSpDecrementNotificationWorkItemReference @ 0x1C01755C8 (EQoSpDecrementNotificationWorkItemReference.c)
 *     UQoSNotifyPolicyChanged @ 0x1C017810C (UQoSNotifyPolicyChanged.c)
 */

void __fastcall EQoSpNotifyPolicyChangedWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  int v4; // ebx
  KIRQL v5; // al

  while ( 1 )
  {
    v4 = EQoSPolicyEpoch;
    UQoSNotifyPolicyChanged(IoObject, Context);
    v5 = KeAcquireSpinLockRaiseToDpc(&EQoSpNotificationLock);
    EQoSpNotificationEpoch = v4;
    if ( v4 == EQoSPolicyEpoch )
      break;
    KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  }
  EQoSpNotificationWorkItemQueued = 0;
  KeReleaseSpinLock(&EQoSpNotificationLock, v5);
  IoFreeWorkItem(IoWorkItem);
  EQoSpDecrementNotificationWorkItemReference();
}
