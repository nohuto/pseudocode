/*
 * XREFs of ?QueryInterface@?$CComContainedObject@VCStreamInstance@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$CComContainedObject@VCAudioDeviceGraph@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall ATL::CComContainedObject<CStreamInstance>::QueryInterface(__int64 a1)
{
  return ATL::CComContainedObject<CAudioDeviceGraph>::QueryInterface(a1 - 16);
}
