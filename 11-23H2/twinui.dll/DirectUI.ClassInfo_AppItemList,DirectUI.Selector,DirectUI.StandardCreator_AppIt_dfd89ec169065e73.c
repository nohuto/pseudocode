/*
 * XREFs of ?CreateInstance@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VAppItemList@@@DirectUI@@YAJPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  return DirectUI::CreateAndInit<AppItemList>(a2, a3, a4);
}
