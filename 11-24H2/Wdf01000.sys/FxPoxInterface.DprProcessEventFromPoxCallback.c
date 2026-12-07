/*
 * XREFs of ?DprProcessEventFromPoxCallback@FxPoxInterface@@AEAAXW4FxDevicePwrRequirementEvents@@@Z
 * Callers:
 *     ?DirectedPowerDownCallback@FxPoxInterface@@CAXPEAXK@Z
 *     ?DirectedPowerUpCallback@FxPoxInterface@@CAXPEAXK@Z
 *     ?PowerNotRequiredCallbackWorker@FxPoxInterface@@AEAAXE@Z
 *     ?PowerRequiredCallbackWorker@FxPoxInterface@@AEAAXE@Z
 * Callees:
 *     ?ProcessEvent@FxDevicePwrRequirementMachine@@QEAAXW4FxDevicePwrRequirementEvents@@@Z
 */

void __fastcall FxPoxInterface::DprProcessEventFromPoxCallback(
        FxPoxInterface *this,
        FxDevicePwrRequirementEvents Event)
{
  KIRQL v4; // bl

  v4 = KfRaiseIrql(2u);
  FxDevicePwrRequirementMachine::ProcessEvent(this->m_DevicePowerRequirementMachine, Event);
  KeLowerIrql(v4);
}
