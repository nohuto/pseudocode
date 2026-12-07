/*
 * XREFs of HUBHSM_WaitingForPortsToAcquireReferenceOnStart
 * Callers:
 *     <none>
 * Callees:
 *     FWUPDATE_ReenumerateFirmwareUpdateDevice
 *     HUBMUX_EnableResetHub
 *     HUBMUX_QueuePowerUpEventToPSMs
 */

__int64 __fastcall HUBHSM_WaitingForPortsToAcquireReferenceOnStart(__int64 a1)
{
  __int64 v1; // rbx

  v1 = *(_QWORD *)(a1 + 960);
  HUBMUX_EnableResetHub(v1);
  _InterlockedAnd((volatile signed __int32 *)(v1 + 2368), 0xFFFFFFEF);
  HUBMUX_QueuePowerUpEventToPSMs(v1, 0xBD2u);
  FWUPDATE_ReenumerateFirmwareUpdateDevice(v1);
  return 1000LL;
}
