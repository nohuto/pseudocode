/*
 * XREFs of USBPORTBUSIF_RestoreUsbDevice @ 0x1C0018D70
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_CloneDevice @ 0x1C0006E00 (USBPORT_CloneDevice.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000804C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORTBUSIF_RestoreUsbDevice(ULONG_PTR a1, struct _KEVENT *a2, ULONG_PTR a3)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v11; // bl

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  USBPORT_AssertSig(v7, *(_DWORD *)v7, 0x4F444648u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v6 + 16));
  v8 = USBPORT_CloneDevice(*(_QWORD **)(v6 + 16), (ULONG_PTR)a2, a3);
  if ( v8 < 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
    USBPORT_SetDeviceHandleState(*(_QWORD *)(v6 + 16), a3, *(_DWORD *)(a3 + 20), 5);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v11);
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
    if ( *(struct _KEVENT **)(a1 + 64) == a2 )
      *(_QWORD *)(a1 + 64) = a3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1312), v9);
    USBPORT_DereferenceDeviceHandle(*(_QWORD *)(v6 + 16), a2, a1, 0x44657263u, 0);
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v6 + 16));
  return (unsigned int)v8;
}
