/*
 * XREFs of ?CreateInstance@?$ClassInfo@VDevicesUIError@@VFlowUIBase@@V?$StandardCreator@VDevicesUIError@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VDevicesUIError@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<DevicesUIError,FlowUIBase,DirectUI::StandardCreator<DevicesUIError>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  return DirectUI::CreateAndInit<DevicesUIError,int>(a1, a2, a3, a4);
}
