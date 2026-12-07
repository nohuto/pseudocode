/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CCommandModuleInner,CElementWithSite,DirectUI::StandardCreator<CCommandModuleInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CCommandModuleInner::Create(a2, a3, a4);
}
