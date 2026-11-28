/*
 * XREFs of ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1801B7BCC
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1801B87B0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1801BC810 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1803FD59C (-_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@D.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180406464 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1801BAEC6 (-_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 */

__int64 __fastcall COperationStatusTileCache::GetProgressValues(
        COperationStatusTileCache *this,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  int v11; // edx

  v11 = COperationStatusTileCache::_InitializeIfNeeded(this, 4LL);
  if ( v11 >= 0 )
  {
    if ( a2 )
      *a2 = *((_QWORD *)this + 1);
    if ( a3 )
      *a3 = *((_QWORD *)this + 2);
    if ( a4 )
      *a4 = *((_QWORD *)this + 6);
    if ( a5 )
      *a5 = *((_QWORD *)this + 3);
    if ( a6 )
      *a6 = *((_QWORD *)this + 5);
    if ( a7 )
      *a7 = *((_QWORD *)this + 4);
    *((_DWORD *)this + 20) &= ~4u;
  }
  return (unsigned int)v11;
}
