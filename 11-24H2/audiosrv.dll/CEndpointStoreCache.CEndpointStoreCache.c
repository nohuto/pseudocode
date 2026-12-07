/*
 * XREFs of ??0CEndpointStoreCache@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_endpointStoreCache__
 * Callees:
 *     ??0?$forward_list@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 */

CEndpointStoreCache *__fastcall CEndpointStoreCache::CEndpointStoreCache(CEndpointStoreCache *this)
{
  g_endpointStoreCache = 0;
  SRWLock.Ptr = 0LL;
  std::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>::forward_list<Microsoft::WRL::ComPtr<ISaDeviceProxy>>(&qword_1801D44E8);
  return (CEndpointStoreCache *)&g_endpointStoreCache;
}
