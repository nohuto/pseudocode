/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCIDGroupControl@@VElement@DirectUI@@V?$StandardCreator@VCCIDGroupControl@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCCIDGroupControl@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CCIDGroupControl,DirectUI::Element,DirectUI::StandardCreator<CCIDGroupControl>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  return DirectUI::CreateAndInit<CCIDGroupControl,int>(a1, a2, a3, a4);
}
