/*
 * XREFs of ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1803FFDC0
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1801BDBF6 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180400298 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z @ 0x1803FC934 (-_CalculateSmoothedScale@COperationStatusTileRateChart@@AEAAXNNPEAN@Z.c)
 *     ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z @ 0x180405464 (-_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z.c)
 */

LRESULT __fastcall COperationStatusTileRateChart::_IncreaseScale(__int64 a1, int a2, double a3)
{
  LPARAM v3; // xmm6_8
  LPARAM v6; // xmm0_8
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(_QWORD *)&a3;
  *(double *)lParam = a3;
  COperationStatusTileRateChart::_SetSmoothersScale((COperationStatusTileRateChart *)a1, a3, *(double *)(a1 + 48));
  if ( a2 == 1 )
  {
    COperationStatusTileRateChart::_CalculateSmoothedScale(
      (COperationStatusTileRateChart *)a1,
      a3,
      *(double *)(a1 + 56),
      (double *)lParam);
    v3 = lParam[0];
  }
  v6 = *(_QWORD *)(a1 + 48);
  v7 = *(HWND *)(a1 + 24);
  *(_QWORD *)(a1 + 48) = v6;
  lParam[0] = v6;
  *(_QWORD *)(a1 + 56) = v3;
  lParam[1] = v3;
  return SendMessageW(v7, 0x403u, 2uLL, (LPARAM)lParam);
}
