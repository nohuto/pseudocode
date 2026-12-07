/*
 * XREFs of ?ndisUnprocessAllOpens@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisUnprocessAllOpens(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_OPEN_BLOCK *OpenQueue; // rbx
  _NDIS_OPEN_BLOCK *MiniportNextOpen; // rsi
  volatile unsigned int OpenFlags; // eax
  _KEVENT *WaitNetPnpEvent; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x16u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1);
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  OpenQueue = a1->OpenQueue;
  if ( OpenQueue )
  {
    do
    {
      MiniportNextOpen = OpenQueue->MiniportNextOpen;
      KeAcquireSpinLockAtDpcLevel(&OpenQueue->SpinLock);
      OpenFlags = OpenQueue->OpenFlags;
      if ( (OpenFlags & 0x80010) == 0x80010 )
      {
        WaitNetPnpEvent = OpenQueue->WaitNetPnpEvent;
        OpenQueue->OpenFlags = OpenFlags & 0xFFF7FFEF;
        if ( WaitNetPnpEvent )
        {
          KeSetEvent(WaitNetPnpEvent, 0, 0);
          OpenQueue->WaitNetPnpEvent = 0LL;
        }
      }
      else if ( (OpenFlags & 0x80000) != 0 )
      {
        OpenQueue->OpenFlags &= ~0x80000u;
      }
      KeReleaseSpinLockFromDpcLevel(&OpenQueue->SpinLock);
      OpenQueue = MiniportNextOpen;
    }
    while ( MiniportNextOpen );
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x17u,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1);
  }
}
