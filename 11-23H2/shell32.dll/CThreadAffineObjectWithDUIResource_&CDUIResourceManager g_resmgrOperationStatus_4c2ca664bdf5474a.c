/*
 * XREFs of ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 *     ?s_CreateInstance@COperationStatusService@@SAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 */

__int64 __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI(
        unsigned int *a1)
{
  if ( *a1 == -2147024875 )
  {
    *a1 = CDUIResourceManager::InitThread((__int64)g_resmgrOperationStatusMgrDUI, a1[1], a1[2] & 2);
  }
  return *a1;
}
