/*
 * XREFs of ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180521C3C
 * Callers:
 *     ?_AddRestingControl@CMetadataElement@@AEAAJXZ @ 0x1801CCB08 (-_AddRestingControl@CMetadataElement@@AEAAJXZ.c)
 *     ?CreateInstance@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180521C90 (-CreateInstance@-$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V-$StandardCreator@VCDisplayElem.c)
 * Callees:
 *     ??$CreateAndInit@VCDisplayElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180521B48 (--$CreateAndInit@VCDisplayElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall CDisplayElement::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx

  v4 = DirectUI::CreateAndInit<CDisplayElement,int>((__int64)a1, a1, a2, a3);
  if ( v4 >= 0 )
    DirectUI::Element::SetActive(*a3, 1);
  return (unsigned int)v4;
}
