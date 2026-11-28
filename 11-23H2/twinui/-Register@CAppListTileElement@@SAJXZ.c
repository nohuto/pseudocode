/*
 * XREFs of ?Register@CAppListTileElement@@SAJXZ @ 0x1802BF830
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCAppListTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802BF6BC (-Register@-$ClassInfo@VCAppListTileElement@@VTouchButton@DirectUI@@V-$StandardCreator@VCAppListT.c)
 */

__int64 __fastcall CAppListTileElement::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CAppListTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CAppListTileElement>>::Register(
           a1,
           a2,
           a3);
}
