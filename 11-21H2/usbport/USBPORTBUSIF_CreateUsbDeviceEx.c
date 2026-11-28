/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C002DF60
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_NeoCreateDevice @ 0x1C0014704 (USBPORT_NeoCreateDevice.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C0018140 (USBPORT_NeoReferenceDeviceHandle.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceEx(
        ULONG_PTR a1,
        ULONG_PTR *a2,
        struct _KEVENT *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        unsigned __int16 a7)
{
  ULONG_PTR v11; // rsi
  int Device; // ebx
  __int64 v13; // r9
  ULONG_PTR v15; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v15 = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v11, *(_DWORD *)v11, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v11 + 16));
  Device = USBPORT_NeoCreateDevice((__int64 *)&v15, *(_QWORD **)(v11 + 16), a3, a4, 0LL, a6, a7, 0LL, 0LL);
  if ( Device < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v11 + 16), v15, a1, v13, 0x44657263u, 0);
    *a2 = v15;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v11 + 16));
  return (unsigned int)Device;
}
