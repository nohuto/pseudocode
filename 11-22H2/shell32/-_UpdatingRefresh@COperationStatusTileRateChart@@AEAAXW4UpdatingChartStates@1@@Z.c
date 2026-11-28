/*
 * XREFs of ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1801BDBF6
 * Callers:
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___::DoInvoke @ 0x1801B7AB0 (DirectUI--SimpleTimer--InvokeHelper__lambda_f408353da89df9fae38b94cd649aa00f___--DoInvoke.c)
 *     ?Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z @ 0x1801B8C20 (-Update@COperationStatusTileRateChart@@QEAAJ_K00000IIPEAN@Z.c)
 * Callees:
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BAF9C (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BAFBA (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BB716 (-_RaiseProgressStartEventIfNeeded@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BB75E (-_RaiseUpdateEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BB94C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z @ 0x1801BBAD2 (-_RollbackRateSmoothers@COperationStatusTileRateChart@@AEAAJH@Z.c)
 *     ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BC4B6 (-_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BC59A (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1801BC752 (-_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z.c)
 *     ?_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4RescalingStates@1@@Z @ 0x1801BC97E (-_UpdateProgressSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@W4Res.c)
 *     ?_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z @ 0x1801BCB04 (-_UpdateRateSeriesIfNeeded@COperationStatusTileRateChart@@AEAAJW4UpdatingChartStates@1@@Z.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1803FFDC0 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ @ 0x180403C2C (-_RaiseRescaleEvent@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z @ 0x180404260 (-_RollbackSeries@COperationStatusTileRateChart@@AEAAJHH@Z.c)
 */

char __fastcall COperationStatusTileRateChart::_UpdatingRefresh(__int64 a1, int a2)
{
  bool v4; // di
  signed int v5; // ebp
  int v6; // r8d
  unsigned __int8 v7; // si
  _QWORD *v8; // rax
  COperationStatusTileRateChart *v9; // rcx
  bool v11; // [rsp+50h] [rbp+8h] BYREF
  bool v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  v12 = 0;
  COperationStatusTileRateChart::_UpdateDisplayRate((COperationStatusTileRateChart *)a1, &v11, &v12);
  v4 = v11;
  if ( a2 == 1 && *(_BYTE *)(a1 + 120) )
  {
    if ( COperationStatusTileRateChart::_RollbackSeries(
           (COperationStatusTileRateChart *)a1,
           *(_DWORD *)(a1 + 76),
           *(_DWORD *)(a1 + 72)) < 0 )
      goto LABEL_13;
    v5 = *(_DWORD *)(a1 + 76) - 1;
    if ( (int)COperationStatusTileRateChart::_RollbackRateSmoothers((COperationStatusTileRateChart *)a1, v5) < 0 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 72) = v5;
  }
  if ( v12 || *(double *)(a1 + 2144) > *(double *)(a1 + 56) )
  {
    COperationStatusTileRateChart::_IncreaseScale(a1, 1LL);
    v6 = 1;
    a2 = 1;
    v4 = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( COperationStatusTileRateChart::_UpdateProgressSeriesIfNeeded(a1, a2, v6) >= 0 )
    COperationStatusTileRateChart::_UpdateRateSeriesIfNeeded(a1, a2);
  if ( a2 != 1 )
  {
    v7 = 0;
    if ( !v4 )
      goto LABEL_20;
    goto LABEL_15;
  }
LABEL_13:
  v7 = 1;
LABEL_15:
  if ( COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)a1) )
  {
    COperationStatusTileRateChart::_RefreshCore((HWND *)a1, v7 ^ 1);
    if ( v7 )
    {
      COperationStatusTileRateChart::_RaiseProgressStartEventIfNeeded((COperationStatusTileRateChart *)a1);
      if ( v12 )
        COperationStatusTileRateChart::_RaiseRescaleEvent((COperationStatusTileRateChart *)a1);
      COperationStatusTileRateChart::_RaiseUpdateEvent((COperationStatusTileRateChart *)a1);
    }
  }
LABEL_20:
  v8 = *(_QWORD **)(a1 + 2064);
  if ( *v8 )
  {
    if ( !v4
      || (LOBYTE(v8) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1), !(_BYTE)v8) )
    {
      LOBYTE(v8) = COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)a1);
    }
  }
  else if ( v4 )
  {
    LOBYTE(v8) = COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)a1);
    if ( (_BYTE)v8 )
      LOBYTE(v8) = COperationStatusTileRateChart::_StartUpdatingRefresh(v9);
  }
  return (char)v8;
}
