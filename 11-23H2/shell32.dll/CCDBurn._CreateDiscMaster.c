/*
 * XREFs of ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::_CreateDiscMaster(LPVOID *ppv)
{
  *ppv = 0LL;
  return CoCreateInstance(&CLSID_MsftDiscMaster2, 0LL, 0x4017u, &GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, ppv);
}
