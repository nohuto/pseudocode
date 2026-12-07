/*
 * XREFs of ?IsHighDPI@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?_DrawOverlayFrame@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?_DrawThemeBorderSegments@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@PEAUHDC__@@HHH@Z
 *     ?_DrawWaterline@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 *     ?BitBltToDCAndSelectPreviousBitmap@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@0PEAUHBITMAP__@@1_NH@Z
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

_BOOL8 __fastcall IsHighDPI(HWND a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF

  SHComputeDPI(a1, &v2, 0LL);
  return v2 != 96;
}
