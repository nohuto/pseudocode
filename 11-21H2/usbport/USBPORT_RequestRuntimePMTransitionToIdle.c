/*
 * XREFs of USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1C0001C30 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x1C0004670 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005910 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x1C0014F50 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0014FF0 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0018D70 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C002DF60 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x1C002E840 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1C002EA40 (USBPORTBUSIF_RemoveUsbDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RequestRuntimePMTransitionToIdle(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1232368128;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  return PoFxIdleComponent(*(_QWORD *)(v1 + 6088), 0LL);
}
