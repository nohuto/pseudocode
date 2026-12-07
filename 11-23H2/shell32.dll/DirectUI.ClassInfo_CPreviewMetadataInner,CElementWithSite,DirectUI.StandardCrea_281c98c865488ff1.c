/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCPreviewMetadataInner@@VCElementWithSite@@V?$StandardCreator@VCPreviewMetadataInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CPreviewMetadataInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CPreviewMetadataInner,CElementWithSite,DirectUI::StandardCreator<CPreviewMetadataInner>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CPreviewMetadataInner::Create(a2, a3, a4);
}
