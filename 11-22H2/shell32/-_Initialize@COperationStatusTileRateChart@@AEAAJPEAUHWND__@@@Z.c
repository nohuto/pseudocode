/*
 * XREFs of ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180400298
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z @ 0x180406AF4 (-s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND_.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B45C8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801B9C0C (-_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801BACFC (-_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x1801BAD6E (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 *     ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ @ 0x1801BBD66 (-_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1803F6EBC (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z @ 0x1803FD8B8 (-_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FDBEC (-_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z @ 0x1803FFDC0 (-_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z.c)
 *     ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ @ 0x180400B98 (-_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x180400F84 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1804011D0 (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x18040134C (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ @ 0x180405634 (-_SetStyle@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x18040622C (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_Initialize(COperationStatusTileRateChart *this, HWND hWnd)
{
  HWND v4; // rcx
  int v5; // eax
  COperationStatusTileRateChart *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int RefreshTimer; // eax
  int SystemFont; // eax
  int v12; // eax
  bool CanFitWaterlineCaption; // al
  HWND v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  unsigned __int64 v19; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h]
  _OWORD v23[6]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-30h]
  __int128 v25[6]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+140h] [rbp+40h]
  int v27; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v4 = (HWND)*((_QWORD *)this + 3);
  if ( !v4 || !IsWindow(v4) )
  {
    v9 = 4570LL;
    goto LABEL_21;
  }
  v5 = COperationStatusTileRateChart::_InitializeAccessibilityHelper(this);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 4573LL;
LABEL_22:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\operationstatusmgr.cpp",
      (const char *)v8);
    return v7;
  }
  RefreshTimer = COperationStatusTileRateChart::_CreateRefreshTimer(v6);
  v7 = RefreshTimer;
  if ( RefreshTimer < 0 )
  {
    v8 = (unsigned int)RefreshTimer;
    v9 = 4576LL;
    goto LABEL_22;
  }
  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_InitializeColors((DirectUI::Element **)this);
  if ( !COperationStatusTileRateChart::_CreateOverlay(this, hWnd) )
  {
    v9 = 4581LL;
LABEL_21:
    v8 = 2147500037LL;
    v7 = -2147467259;
    goto LABEL_22;
  }
  v7 = 0;
  SendMessageW(*((HWND *)this + 3), 0x409u, 0LL, 1LL);
  COperationStatusTileRateChart::_SetStyle(this);
  SystemFont = COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5);
  if ( SystemFont < 0 )
  {
    v8 = (unsigned int)SystemFont;
    v9 = 4585LL;
    goto LABEL_22;
  }
  v12 = COperationStatusTileRateChart::_InitializeSmoothers(this);
  v7 = v12;
  if ( v12 < 0 )
  {
    v8 = (unsigned int)v12;
    v9 = 4588LL;
    goto LABEL_22;
  }
  CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption((DirectUI::Element **)this);
  v14 = (HWND)*((_QWORD *)this + 3);
  *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  v27 = 100;
  SHLogicalToPhysicalDPI(v14, 0LL, &v27);
  COperationStatusTileRateChart::_IncreaseScale((__int64)this, 0, (double)v27);
  v15 = COperationStatusTileRateChart::_SetDataAxis(this);
  v7 = v15;
  if ( v15 < 0 )
  {
    v8 = (unsigned int)v15;
    v9 = 4595LL;
    goto LABEL_22;
  }
  v16 = COperationStatusTileRateChart::_InitializeProgressSeries(this);
  v7 = v16;
  if ( v16 < 0 )
  {
    v8 = (unsigned int)v16;
    v9 = 4598LL;
    goto LABEL_22;
  }
  v17 = COperationStatusTileRateChart::_InitializeRateSeries(this);
  v7 = v17;
  if ( v17 < 0 )
  {
    v8 = (unsigned int)v17;
    v9 = 4601LL;
    goto LABEL_22;
  }
  LOWORD(v19) = 5;
  memset_0((char *)v23 + 4, 0, 0x64uLL);
  v25[1] = v23[1];
  v25[3] = v23[3];
  v25[5] = v23[5];
  LODWORD(v23[0]) = 4096;
  v25[0] = v23[0];
  v25[2] = v23[2];
  v25[4] = v23[4];
  v26 = v24;
  v22 = v20;
  v21 = v19;
  return (unsigned int)COperationStatusTileRateChart::_InitializeDataSeriesCore(
                         (__int64)this,
                         5u,
                         (__int64)&v21,
                         v25,
                         (LPARAM *)this + 24);
}
