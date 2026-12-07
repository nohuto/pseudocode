/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParent
 * Callers:
 *     PciDestroyDevice
 * Callees:
 *     PciFindInterruptObjectForRootPort
 *     PciSynchronizedUnlinkDeviceFromParentRoutine
 */

BOOLEAN __fastcall PciSynchronizedUnlinkDeviceFromParent(__int64 a1)
{
  _KINTERRUPT *InterruptObjectForRootPort; // rax
  _QWORD *v2; // r9

  InterruptObjectForRootPort = (_KINTERRUPT *)PciFindInterruptObjectForRootPort(a1);
  if ( InterruptObjectForRootPort )
  {
    return KeSynchronizeExecution(
             InterruptObjectForRootPort,
             (PKSYNCHRONIZE_ROUTINE)PciSynchronizedUnlinkDeviceFromParentRoutine,
             v2);
  }
  else
  {
    return PciSynchronizedUnlinkDeviceFromParentRoutine(v2);
  }
}
