/*
 * XREFs of ?Register@InterruptButton@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VInterruptButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VInterruptButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 InterruptButton::Register(void)
{
  return DirectUI::ClassInfo<InterruptButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<InterruptButton>>::Register();
}
