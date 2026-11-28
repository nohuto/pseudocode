/*
 * XREFs of ?Register@CPropertyButton@@SAJXZ @ 0x18006DBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCPropertyButton@@VButton3d@@V?$StandardCreator@VCPropertyButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800648F4 (-Register@-$ClassInfo@VCPropertyButton@@VButton3d@@V-$StandardCreator@VCPropertyButton@@@DirectU.c)
 */

__int64 CPropertyButton::Register(void)
{
  return DirectUI::ClassInfo<CPropertyButton,Button3d,DirectUI::StandardCreator<CPropertyButton>>::Register();
}
