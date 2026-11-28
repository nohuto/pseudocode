/*
 * XREFs of USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0014F50
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_InitializeDevice @ 0x1C00142C8 (USBPORT_InitializeDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_InitializeUsbDeviceEx(ULONG_PTR a1, struct _KEVENT *a2, __int64 a3)
{
  ULONG_PTR v6; // rdi
  unsigned int v7; // ebx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v6 + 16));
  v7 = USBPORT_InitializeDevice((ULONG_PTR)a2, *(_QWORD **)(v6 + 16), a3);
  if ( (v7 & 0xC0000000) == 0xC0000000 )
    USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v6 + 16), a2, a1, 0x44657263u, 0);
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v6 + 16));
  return v7;
}
