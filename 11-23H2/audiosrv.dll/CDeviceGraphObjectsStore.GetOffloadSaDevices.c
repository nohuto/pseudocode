/*
 * XREFs of ?GetOffloadSaDevices@CDeviceGraphObjectsStore@@UEAAJPEAV?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSaDevices@CDeviceGraphObjectsStore@@IEAAJPEAV?$vector@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 */

__int64 __fastcall CDeviceGraphObjectsStore::GetOffloadSaDevices(__int64 a1, __int64 **a2)
{
  return CDeviceGraphObjectsStore::GetSaDevices(a1, a2, 1);
}
