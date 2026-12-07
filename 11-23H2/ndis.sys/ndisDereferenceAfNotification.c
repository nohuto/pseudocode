/*
 * XREFs of ?ndisDereferenceAfNotification@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisCreateNotifyQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAUCO_ADDRESS_FAMILY@@PEAPEAU_NDIS_AF_NOTIFY@@@Z
 *     ?ndisMFinishQueuedPendingOpen@@YAXPEAX@Z
 *     ?ndisNotifyAfRegistration@@YAXPEAX@Z
 * Callees:
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisDereferenceAfNotification(struct _NDIS_OPEN_BLOCK *a1)
{
  KIRQL v2; // si
  _KEVENT *AfNotifyCompleteEvent; // rcx

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x10u,
      (LPGUID)&WPP_1ba601ee69d03855ff220f07563e78fc_Traceguids,
      a1);
  }
  v2 = KeAcquireSpinLockRaiseToDpc(&a1->SpinLock);
  if ( _InterlockedExchangeAdd(&a1->PendingAfNotifications, 0xFFFFFFFF) == 1 )
  {
    AfNotifyCompleteEvent = a1->AfNotifyCompleteEvent;
    if ( AfNotifyCompleteEvent )
    {
      KeSetEvent(AfNotifyCompleteEvent, 0, 0);
    }
  }
  KeReleaseSpinLock(&a1->SpinLock, v2);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0x11u,
      (LPGUID)&WPP_1ba601ee69d03855ff220f07563e78fc_Traceguids,
      a1);
  }
}
