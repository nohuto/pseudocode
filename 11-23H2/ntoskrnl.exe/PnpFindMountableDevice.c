/*
 * XREFs of PnpFindMountableDevice
 * Callers:
 *     IopRemoveDevice
 *     PiIrpQueryRemoveDevice
 *     PnpQueryStopDeviceNode
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 */

__int64 __fastcall PnpFindMountableDevice(PDEVICE_OBJECT a1)
{
  KIRQL v2; // dl

  v2 = KeAcquireQueuedSpinLock(0xAuLL);
  while ( a1 && ((a1->Flags & 0x40) == 0 || !a1->Vpb) )
  {
    a1 = a1->AttachedDevice;
  }
  KeReleaseQueuedSpinLock(0xAuLL, v2);
  return (__int64)a1;
}
