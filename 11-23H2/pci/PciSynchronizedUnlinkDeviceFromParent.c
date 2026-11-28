/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParent @ 0x1C006DDB0
 * Callers:
 *     PciDestroyDevice @ 0x1C001EE08 (PciDestroyDevice.c)
 * Callees:
 *     PciSynchronizedUnlinkDeviceFromParentRoutine @ 0x1C001F000 (PciSynchronizedUnlinkDeviceFromParentRoutine.c)
 *     PciFindInterruptObjectForRootPort @ 0x1C006D5D0 (PciFindInterruptObjectForRootPort.c)
 */

BOOLEAN __fastcall PciSynchronizedUnlinkDeviceFromParent(__int64 a1)
{
  struct _KINTERRUPT *InterruptObjectForRootPort; // rax
  _QWORD *v2; // r9

  InterruptObjectForRootPort = (struct _KINTERRUPT *)PciFindInterruptObjectForRootPort(a1);
  if ( InterruptObjectForRootPort )
    return KeSynchronizeExecution(
             InterruptObjectForRootPort,
             (PKSYNCHRONIZE_ROUTINE)PciSynchronizedUnlinkDeviceFromParentRoutine,
             v2);
  else
    return PciSynchronizedUnlinkDeviceFromParentRoutine(v2);
}
