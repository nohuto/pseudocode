/*
 * XREFs of ?_ReadGridMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUGridMetrics@@@Z
 * Callers:
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 * Callees:
 *     ??$_ReadOptionalRegistryValue@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAN@Z
 *     ?_ReadGlyphButtonMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGAEAUGlyphButtonMetrics@@@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAU_MARGINS@@@Z
 *     ?_ReadOptionalRegistryValue@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBGPEAURelativeMargins@@@Z
 *     ?_ReadRegistryValue@MultitaskingViewConfigHelpers@@YAJPEAUHKEY__@@PEBGPEAK@Z
 *     ?_ReadThumbnailSizeMetrics@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@AEAUThumbnailSizeMetrics@@@Z
 */

void __fastcall MultitaskingViewConfigHelpers::_ReadGridMetrics(
        MultitaskingViewConfigHelpers *this,
        HKEY a2,
        struct GridMetrics *a3,
        unsigned int *a4)
{
  struct _MARGINS *v6; // r9
  struct RelativeMargins *v7; // r9
  unsigned int *v8; // r9
  unsigned int *v9; // r9
  struct ThumbnailSizeMetrics *v10; // r8
  unsigned int *v11; // r9
  unsigned int *v12; // r9
  struct _MARGINS *v13; // r9
  unsigned int *v14; // r9
  struct GlyphButtonMetrics *v15; // r9
  int v16; // [rsp+38h] [rbp+10h] BYREF

  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_180829730,
         (unsigned __int16 *)&v16,
         a4) >= 0 )
  {
    *((_DWORD *)a2 + 14) = v16;
  }
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18089C558, (unsigned __int16 *)a2, v6);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(this, (__int64)&stru_18089C568, (double *)a2 + 2, v7);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089C588,
         (unsigned __int16 *)&v16,
         v8) >= 0 )
  {
    *((_DWORD *)a2 + 12) = v16;
  }
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089C2A0,
         (unsigned __int16 *)&v16,
         v9) >= 0 )
  {
    *((_DWORD *)a2 + 13) = v16;
  }
  MultitaskingViewConfigHelpers::_ReadThumbnailSizeMetrics(this, a2 + 16, v10, v11);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue<double>(
    this,
    L"Grid_backgroundPercent",
    (double *)a2 + 43,
    v12);
  MultitaskingViewConfigHelpers::_ReadOptionalRegistryValue(
    this,
    (__int64)&stru_18089CB40,
    (unsigned __int16 *)a2 + 182,
    v13);
  if ( MultitaskingViewConfigHelpers::_ReadRegistryValue(
         this,
         (const WCHAR *)&stru_18089CB70,
         (unsigned __int16 *)&v16,
         v14) >= 0 )
  {
    *((_DWORD *)a2 + 95) = v16;
  }
  MultitaskingViewConfigHelpers::_ReadGlyphButtonMetrics(
    this,
    (__int64)&stru_18089CBB8,
    (unsigned __int16 *)a2 + 192,
    v15);
}
