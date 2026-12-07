/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelCategoryModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelCategoryModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CControlPanelCategoryModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelCategoryModuleInner,CElementWithSite,DirectUI::StandardCreator<CControlPanelCategoryModuleInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CControlPanelCategoryModuleInner::Create(a2, a3, a4);
}
