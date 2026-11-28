/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDetailsContainer@@VCElementWithSite@@V?$StandardCreator@VCDetailsContainer@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18006DAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CDetailsContainer,CElementWithSite,DirectUI::StandardCreator<CDetailsContainer>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CDetailsContainer::Create(a2, a3, a4);
}
