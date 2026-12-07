/*
 * XREFs of ?clear@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?EnsureAdapterInfo@CGlobalSurfaceManager@@AEAAJXZ
 *     ?ProcessKernelTokens@CGlobalSurfaceManager@@AEAAJXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@YAXPEAVAdapterInfo@CGlobalSurfaceManager@@QEAV12@AEAV?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@0@@Z
 */

__int64 __fastcall std::vector<CGlobalSurfaceManager::AdapterInfo>::clear(__int64 *a1)
{
  __int64 result; // rax

  std::_Destroy_range<std::allocator<CGlobalSurfaceManager::AdapterInfo>>(*a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
