/*
 * XREFs of PoFxActivateDevice
 * Callers:
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PiProcessQueryDeviceState
 *     PiProcessResourceRequirementsChanged
 *     PnpDeleteLockedDeviceNode
 *     PnpQueryStopDeviceNode
 *     PopFxUpdateVetoMaskWork
 *     PopIssueDirectedPowerTransition
 * Callees:
 *     PopFxActivateDevice
 */

void __fastcall PoFxActivateDevice(__int64 a1)
{
  PopFxActivateDevice(a1, 0, 0);
}
