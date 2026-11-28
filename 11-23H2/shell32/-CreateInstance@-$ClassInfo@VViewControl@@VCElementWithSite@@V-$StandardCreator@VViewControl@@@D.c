/*
 * XREFs of ?CreateInstance@?$ClassInfo@VViewControl@@VCElementWithSite@@V?$StandardCreator@VViewControl@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18019EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1801CA2CC (--$CreateAndInit@VViewControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<ViewControl,CElementWithSite,DirectUI::StandardCreator<ViewControl>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DirectUI::Element **a4)
{
  int v5; // ebx

  v5 = DirectUI::CreateAndInit<ViewControl,int>();
  if ( v5 >= 0 )
    DirectUI::Element::SetActive(*a4, 0);
  return (unsigned int)v5;
}
