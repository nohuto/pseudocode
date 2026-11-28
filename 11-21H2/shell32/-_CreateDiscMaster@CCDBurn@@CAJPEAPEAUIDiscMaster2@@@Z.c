/*
 * XREFs of ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18007C938
 * Callers:
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18007C8B8 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801FC314 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180200E00 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180204170 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x18020500C (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18020AA94 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::_CreateDiscMaster(LPVOID *ppv)
{
  *ppv = 0LL;
  return CoCreateInstance(&CLSID_MsftDiscMaster2, 0LL, 0x4017u, &GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, ppv);
}
