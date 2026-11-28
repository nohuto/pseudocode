/*
 * XREFs of USBPORT_Core_SyncAbortEndpoint @ 0x1C0010FF4
 * Callers:
 *     USBPORT_AbortAllTransfers @ 0x1C0004C64 (USBPORT_AbortAllTransfers.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005910 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORT_Core_FlushController @ 0x1C0010164 (USBPORT_Core_FlushController.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 */

void __fastcall USBPORT_Core_SyncAbortEndpoint(_QWORD *Object, __int64 a2)
{
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]
  struct _KEVENT Objecta; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0LL;
  memset(&Objecta, 0, sizeof(Objecta));
  if ( (*(_DWORD *)(Object[8] + 1324LL) & 1) != 0 )
  {
    KeInitializeEvent(&Objecta, NotificationEvent, 0);
    LODWORD(Timeout) = 1346457669;
    if ( (int)USBPORT_ReferenceEndpoint((__int64)Object, a2, (int)&v6, (int)&Objecta, (ULONG_PTR)Timeout) >= 0 )
    {
      if ( USBPORT_AxQueueAbortRequest(Object, a2, 0LL, 0LL, 0LL, (__int64)&Objecta) )
        KeWaitForSingleObject(&Objecta, Suspended, 0, 0, 0LL);
      USBPORT_DereferenceEndpoint((__int64)Object, v6);
    }
  }
}
