/*
 * XREFs of ?ndisWaitForResetCompletion@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisSetDevicePower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@W4_DEVICE_POWER_STATE@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 */

void __fastcall ndisWaitForResetCompletion(struct _NDIS_MINIPORT_BLOCK *a1)
{
  bool v2; // zf
  KIRQL v3; // dl
  KIRQL v4; // dl
  _KEVENT Event; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  memset(&Event, 0, sizeof(Event));
  KeInitializeEvent(&Event, NotificationEvent, 0);
  while ( 1 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    if ( !a1->LockAcquired )
    {
      break;
    }
    v4 = NewIrql;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLock(&a1->Lock, v4);
    KeStallExecutionProcessor(1u);
  }
  v2 = (a1->Flags & 0x200000) == 0;
  a1->LockAcquired = 1;
  if ( !v2 )
  {
    a1->ResetCompletedEvent = &Event;
  }
  v3 = NewIrql;
  a1->LockThread = 0LL;
  a1->MiniportThread = 0LL;
  a1->LockAcquired = 0;
  KeReleaseSpinLock(&a1->Lock, v3);
  if ( a1->ResetCompletedEvent )
  {
    ndisWaitForKernelObject(&Event);
  }
  a1->ResetCompletedEvent = 0LL;
}
