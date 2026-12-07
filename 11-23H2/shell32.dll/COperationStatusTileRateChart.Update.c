/*
 * XREFs of ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_UpdateRefreshState@COperationStatusTileRateChart@@AEAAX_K00000IIPEA_NPEAN@Z
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 */

__int64 __fastcall COperationStatusTileRateChart::Update(
        COperationStatusTileRateChart *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned int a8,
        char a9,
        double *a10)
{
  unsigned int v10; // ebx
  unsigned int v13; // [rsp+40h] [rbp-28h]

  v10 = 0;
  a9 = 0;
  COperationStatusTileRateChart::_UpdateRefreshState(this, a2, a3, a4, a5, a6, a7, a8, v13, (bool *)&a9, a10);
  if ( a9 )
  {
    COperationStatusTileRateChart::_UpdatingRefresh((__int64)this, 1);
  }
  else
  {
    if ( *((_BYTE *)this + 65) || !COperationStatusTileRateChart::_IsVisible(this) )
    {
      return 1;
    }
    COperationStatusTileRateChart::_RefreshCore((HWND *)this, *((_BYTE *)this + 2029) != 0 ? 2 : 0);
  }
  if ( !a9 )
  {
    return 1;
  }
  return v10;
}
