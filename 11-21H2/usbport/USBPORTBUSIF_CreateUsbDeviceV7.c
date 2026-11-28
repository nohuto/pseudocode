/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0014FF0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018140 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceV7(
        ULONG_PTR a1,
        _QWORD *a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        _OWORD *a5,
        __int64 a6,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  ULONG_PTR v13; // rsi
  int v14; // ebx
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v16 = 0LL;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v13, *(_DWORD *)v13, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v13 + 16));
  v14 = USBPORT_NeoCreateDevice(&v16, *(_QWORD **)(v13 + 16), a3, a4, a5, a6, a7, a8, a9);
  if ( v14 < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v13 + 16), v16, a1);
    *a2 = v16;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v13 + 16));
  return (unsigned int)v14;
}
