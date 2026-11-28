/*
 * XREFs of ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x1803FF284
 * Callers:
 *     ?_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1801BC120 (-_SetGridlineColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x180400F84 (-_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x1804011D0 (-_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ.c)
 *     ?_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180404B54 (-_SetFrameColor@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180405298 (-_SetSeriesColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetAlphaCompositeColor@COperationStatusTileRateChart@@AEAAKKKE@Z @ 0x1803FF1A4 (-_GetAlphaCompositeColor@COperationStatusTileRateChart@@AEAAKKKE@Z.c)
 */

__int64 __fastcall COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(
        COperationStatusTileRateChart *this,
        void *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6)
{
  HRESULT ThemeColor; // r11d
  COperationStatusTileRateChart *v10; // rcx
  COLORREF v12; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-24h] BYREF

  *a6 = 0;
  ThemeColor = GetThemeColor(a2, a3, a4, 3802, &pColor);
  if ( ThemeColor >= 0 )
  {
    ThemeColor = GetThemeColor(a2, a3, a4, 2402, &v12);
    if ( ThemeColor >= 0 )
      *a6 = COperationStatusTileRateChart::_GetAlphaCompositeColor(v10, pColor, a5, v12);
  }
  return (unsigned int)ThemeColor;
}
