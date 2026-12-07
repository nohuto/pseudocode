/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUI@@VFlowUIBase@@V?$StandardCreator@VDevicesUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VDevicesUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<DevicesUI,FlowUIBase,DirectUI::StandardCreator<DevicesUI>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  return DirectUI::CreateAndInit<DevicesUI,int>(a1, a2, a3, a4);
}
