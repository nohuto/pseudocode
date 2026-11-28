/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180690130
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCFocusIndicator@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18068FED8 (--$CreateAndInit@VCFocusIndicator@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

int __fastcall DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  int result; // eax

  result = DirectUI::CreateAndInit<CFocusIndicator,int>(a1, a2, a3, a4);
  if ( result >= 0 )
    return DirectUI::Element::SetActive(*a4, 0);
  return result;
}
