/*
 * XREFs of ?Register@Button3d@@SAJXZ @ 0x18006DF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VButton3d@@VButton@DirectUI@@V?$StandardCreator@VButton3d@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18003D73C (-Register@-$ClassInfo@VButton3d@@VButton@DirectUI@@V-$StandardCreator@VButton3d@@@3@@DirectUI@@C.c)
 */

__int64 Button3d::Register(void)
{
  return DirectUI::ClassInfo<Button3d,DirectUI::Button,DirectUI::StandardCreator<Button3d>>::Register();
}
