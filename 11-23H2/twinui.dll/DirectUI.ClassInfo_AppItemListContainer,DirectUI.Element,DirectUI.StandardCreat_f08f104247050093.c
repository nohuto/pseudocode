/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VAppItemListContainer@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  return DirectUI::CreateAndInit<AppItemListContainer,int>(a1, a2, a3, a4);
}
