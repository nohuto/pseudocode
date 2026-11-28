/*
 * XREFs of IppLbTransmitWorker @ 0x1C01921C0
 * Callers:
 *     <none>
 * Callees:
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C0191EA8 (IppLbTransmitAdaptiveOrWorkerMode.c)
 */

void __fastcall IppLbTransmitWorker(PDEVICE_OBJECT DeviceObject, KSPIN_LOCK *Context)
{
  KIRQL v3; // al
  KIRQL v4; // di

  v3 = KeAcquireSpinLockRaiseToDpc(Context);
  v4 = v3;
  if ( Context[1] )
    IppLbTransmitAdaptiveOrWorkerMode((__int64 *)Context, 0LL, v3);
  *((_BYTE *)Context + 28) &= ~2u;
  KeReleaseSpinLock(Context, v4);
}
