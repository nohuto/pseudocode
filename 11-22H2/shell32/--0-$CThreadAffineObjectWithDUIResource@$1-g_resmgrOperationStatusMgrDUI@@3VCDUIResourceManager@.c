/*
 * XREFs of ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F3B20
 * Callers:
 *     ??0COperationStatusService@@AEAA@XZ @ 0x1803F3D84 (--0COperationStatusService@@AEAA@XZ.c)
 *     ??0CheckboxContentElement@@QEAA@XZ @ 0x18058368C (--0CheckboxContentElement@@QEAA@XZ.c)
 *     ??0CheckboxElement@@QEAA@XZ @ 0x1805836FC (--0CheckboxElement@@QEAA@XZ.c)
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180059310 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

_DWORD *__fastcall CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>(
        _DWORD *a1,
        __int64 a2,
        int a3)
{
  *a1 = -2147024875;
  a1[1] = 2;
  a1[2] = a3;
  if ( (a3 & 1) == 0 )
    *a1 = CDUIResourceManager::InitThread((__int64)&g_resmgrOperationStatusMgrDUI, 2u);
  return a1;
}
