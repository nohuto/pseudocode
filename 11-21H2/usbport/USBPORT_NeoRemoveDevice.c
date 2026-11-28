/*
 * XREFs of USBPORT_NeoRemoveDevice @ 0x1C003AD20
 * Callers:
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C002EA40 (USBPORTBUSIF_RemoveUsbDevice.c)
 * Callees:
 *     USBPORT_RemoveDeviceHandle @ 0x1C0002040 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C00025D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C001413C (USBPORT_ClosePipe.c)
 *     USBPORT_FreeUsbAddress @ 0x1C0019054 (USBPORT_FreeUsbAddress.c)
 *     USBPORT_DereferenceTt @ 0x1C003A6A8 (USBPORT_DereferenceTt.c)
 *     USBPORT_RemoveTTs @ 0x1C003B1E8 (USBPORT_RemoveTTs.c)
 *     USBPORT_EtwWriteHcDevice @ 0x1C003BE64 (USBPORT_EtwWriteHcDevice.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C004015C (USBPORT_InternalCloseConfiguration.c)
 */

__int64 __fastcall USBPORT_NeoRemoveDevice(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _KEVENT *v11; // rdx
  ULONG_PTR v12; // rdx

  v3 = a2[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v5 = 1447904594;
    *(_QWORD *)(v5 + 8) = a1;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  USBPORT_EtwWriteHcDevice(a2, a1);
  USBPORT_RemoveDeviceHandle(a2, (struct _KEVENT *)a1, 8u, 1);
  v6 = a2[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1986284364;
    *(_QWORD *)(v7 + 8) = a1;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a1 + 72) )
    USBPORT_InternalCloseConfiguration(a1, a2);
  USBPORT_ClosePipe((int *)a1, a2, a1 + 80);
  v8 = *(_WORD *)(a1 + 4);
  if ( v8 )
  {
    USBPORT_FreeUsbAddress((__int64)a2, v8);
    *(_WORD *)(a1 + 4) = 0;
  }
  v9 = a2[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1986284373;
    *(_QWORD *)(v10 + 8) = a1;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v9 + 1576), 16, 1, 0);
  USBPORT_RemoveTTs(a2, a1);
  v11 = *(struct _KEVENT **)(a1 + 64);
  if ( v11 )
    USBPORT_DereferenceDeviceHandle((__int64)a2, v11, a1, 0x62684853u, 0);
  v12 = *(_QWORD *)(a1 + 56);
  if ( v12 )
    USBPORT_DereferenceTt((__int64)a2, v12, a1, 0x54547664u);
  return USBPORT_DeleteDeviceHandle((__int64)a2, a1, 9u);
}
