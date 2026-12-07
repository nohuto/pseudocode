/*
 * XREFs of ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 * Callers:
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z
 * Callees:
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 */

__int64 __fastcall COperationStatusTileCache::_InitializeIfNeeded(__int64 a1, int a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( (a2 & *(_DWORD *)(a1 + 84)) != a2 )
  {
    return (unsigned int)COperationStatusTileCache::_RefreshCachedValues((_QWORD *)a1, a2, 0LL);
  }
  return v2;
}
