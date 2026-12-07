/*
 * XREFs of ??1?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@XZ
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$0
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 */

void __fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::~CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
        int *a1)
{
  if ( *a1 >= 0 )
  {
    CDUIResourceManager::UninitThread(g_resmgrOperationStatusMgrDUI);
    *a1 = -2147024875;
  }
}
