/*
 * XREFs of ?Register@SharableItemSelectorButton@@SAJXZ @ 0x18038CDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V?$StandardCreator@VSharableItemSelectorButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18038C8BC (-Register@-$ClassInfo@VSharableItemSelectorButton@@VTouchButton@DirectUI@@V-$StandardCreator@VSh.c)
 */

__int64 __fastcall SharableItemSelectorButton::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<SharableItemSelectorButton,DirectUI::TouchButton,DirectUI::StandardCreator<SharableItemSelectorButton>>::Register(
           a1,
           a2,
           a3);
}
