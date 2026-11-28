/*
 * XREFs of EQoSpNotifyPolicyChanged @ 0x1C0167D78
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C01676DC (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     EQoSpDecrementNotificationWorkItemReference @ 0x1C0167598 (EQoSpDecrementNotificationWorkItemReference.c)
 */

void EQoSpNotifyPolicyChanged()
{
  struct _IO_WORKITEM *WorkItem; // rbx

  if ( UQoSClientsToNotifyForPolicyChange )
  {
    if ( RoReferenceEx(&EQoSpNotificationWorkItemReference) )
    {
      KeAcquireSpinLockAtDpcLevel(&EQoSpNotificationLock);
      if ( EQoSpNotificationEpoch != EQoSPolicyEpoch && !EQoSpNotificationWorkItemQueued )
      {
        WorkItem = IoAllocateWorkItem(TcpipDriverObject);
        if ( WorkItem )
        {
          EQoSpNotificationWorkItemQueued = 1;
          KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
          IoQueueWorkItemEx(WorkItem, EQoSpNotifyPolicyChangedWorkItemRoutine, DelayedWorkQueue, 0LL);
          return;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids);
        }
      }
      KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
      EQoSpDecrementNotificationWorkItemReference();
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_f9a7440cf7bb30215db0c5e2796986cd_Traceguids);
    }
  }
}
