/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCThumbnailControlHost@@VElement@DirectUI@@V?$StandardCreator@VCThumbnailControlHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CThumbnailControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CThumbnailControlHost,DirectUI::Element,DirectUI::StandardCreator<CThumbnailControlHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CThumbnailControlHost::Create(a2, a3, a4);
}
