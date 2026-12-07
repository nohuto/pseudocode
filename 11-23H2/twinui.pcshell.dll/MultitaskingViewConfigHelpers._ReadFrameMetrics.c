/*
 * XREFs of ?_ReadFrameMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUFrameMetrics@@@Z
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@_N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEA_N@Z
 *     ??$_ReadOptionalRegistryValue@M@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAM@Z
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadFrameMetrics(
        MultitaskingViewConfigHelpers *this,
        double *a2,
        struct FrameMetrics *a3,
        unsigned int *a4)
{
  unsigned int *v6; // r9
  unsigned int *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  struct RelativeMargins *v10; // r9
  unsigned int *v11; // r9
  unsigned int *v12; // r9
  unsigned int *v13; // r9
  unsigned int *v14; // r9
  unsigned int *v15; // r9
  unsigned int *v16; // r9
  struct RelativeMargins *v17; // r9
  unsigned int *v18; // r9
  unsigned int *v19; // r9
  unsigned int *v20; // r9
  int v21; // [rsp+38h] [rbp+18h] BYREF

  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"ContentDimmingLayer_top_percent",
    (float *)a2 + 11,
    a4);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089C960,
         (unsigned __int16 *)&v21,
         v6) >= 0 )
  {
    *((_DWORD *)a2 + 13) = v21;
  }
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<float>(
    this,
    L"ContentDimmingLayer_bottom_percent",
    (float *)a2 + 14,
    v7);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089C9F0,
         (unsigned __int16 *)&v21,
         v8) >= 0 )
  {
    *((_DWORD *)a2 + 16) = v21;
  }
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(this, L"Wallpaper", (bool *)a2 + 40, v9);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18089C8B0, a2, v10);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089C8D8,
         (unsigned __int16 *)&v21,
         v11) >= 0 )
  {
    *((_DWORD *)a2 + 18) = v21;
  }
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089C900,
         (unsigned __int16 *)&v21,
         v12) >= 0 )
  {
    *((_DWORD *)a2 + 17) = v21;
  }
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"BackgroundDimmingLayer_percent",
    a2 + 10,
    v13);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(this, L"NoContentLightDismiss", (bool *)a2 + 96, v14);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<bool>(this, L"AllowDrag", (bool *)a2 + 104, v15);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(this, L"DragVisualShrinkRatio", a2 + 14, v16);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18089CD90, a2 + 15, v17);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089CDB0,
         (unsigned __int16 *)&v21,
         v18) >= 0 )
  {
    *((_DWORD *)a2 + 38) = v21;
  }
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089CDE8,
         (unsigned __int16 *)&v21,
         v19) >= 0 )
  {
    *((_DWORD *)a2 + 39) = v21;
  }
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(this, L"ExternalDragMinOpacity", a2 + 20, v20);
}
