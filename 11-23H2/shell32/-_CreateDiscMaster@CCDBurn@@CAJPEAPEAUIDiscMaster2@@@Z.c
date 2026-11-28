/*
 * XREFs of ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18006EF5C
 * Callers:
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18006EEDC (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18025D3F8 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1802620C0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180265430 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180266190 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BCFC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::_CreateDiscMaster(LPVOID *ppv)
{
  *ppv = 0LL;
  return CoCreateInstance(&CLSID_MsftDiscMaster2, 0LL, 0x4017u, &GUID_27354130_7f64_5b0f_8f00_5d77afbe261e, ppv);
}
