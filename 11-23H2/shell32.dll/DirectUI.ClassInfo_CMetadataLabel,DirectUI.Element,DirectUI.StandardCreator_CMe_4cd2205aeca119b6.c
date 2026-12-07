/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCMetadataLabel@@VElement@DirectUI@@V?$StandardCreator@VCMetadataLabel@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCMetadataLabel@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CMetadataLabel,DirectUI::Element,DirectUI::StandardCreator<CMetadataLabel>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  int v5; // ebx

  v5 = DirectUI::CreateAndInit<CMetadataLabel,int>(a1, a2, a3, a4);
  if ( v5 >= 0 )
  {
    DirectUI::Element::SetActive(*a4, 0LL);
  }
  return (unsigned int)v5;
}
