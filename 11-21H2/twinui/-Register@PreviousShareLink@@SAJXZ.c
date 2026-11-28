/*
 * XREFs of ?Register@PreviousShareLink@@SAJXZ @ 0x1803918B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VPreviousShareLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18039103C (-Register@-$ClassInfo@VPreviousShareLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VPrevious.c)
 */

__int64 __fastcall PreviousShareLink::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<PreviousShareLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<PreviousShareLink>>::Register(
           a1,
           a2,
           a3);
}
