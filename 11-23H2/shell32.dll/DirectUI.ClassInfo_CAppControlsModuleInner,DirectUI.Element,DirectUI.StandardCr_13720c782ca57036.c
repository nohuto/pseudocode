/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppControlsModuleInner@@VElement@DirectUI@@V?$StandardCreator@VCAppControlsModuleInner@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CAppControlsModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CAppControlsModuleInner,DirectUI::Element,DirectUI::StandardCreator<CAppControlsModuleInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CAppControlsModuleInner::Create(a2, a3, a4);
}
