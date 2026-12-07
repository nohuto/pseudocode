/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z
 *     ?SliderPosFromViewMode@@YAHIH@Z
 *     _o_log_0
 *     floor
 *     floorf
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  AccessibilityHelpers *v2; // rcx
  int TextScaleFactorFromRegistry; // ebx
  int v4; // ebx
  double v5; // xmm0_8
  int v6; // esi
  int v7; // ebp
  int v8; // ecx
  unsigned int v9; // edx
  int v10; // edi
  __int64 v11; // rax
  float v12; // xmm7_4
  double v13; // xmm8_8
  float v14; // xmm1_4
  float v15; // xmm0_4
  int v16; // eax
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  int v21; // ecx
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // ecx
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // rax

  g_fMetricsCalculated = 0;
  g_sButton = (struct tagSIZE)0x1E0000007DLL;
  g_sSlider = (struct tagSIZE)0xFF0000001BLL;
  g_sDefaultDropDown = (struct tagSIZE)0x1090000009ELL;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop = 5;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
  {
    TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v2);
    g_sButton.cy = MulDiv(g_sButton.cy, TextScaleFactorFromRegistry, 100);
    g_sSlider.cy = MulDiv(g_sSlider.cy, TextScaleFactorFromRegistry, 100);
    g_sDefaultDropDown.cy = MulDiv(g_sDefaultDropDown.cy, TextScaleFactorFromRegistry, 100);
    g_nButtonPadding = MulDiv(g_nButtonPadding, TextScaleFactorFromRegistry, 100);
    g_nStartX = MulDiv(g_nStartX, TextScaleFactorFromRegistry, 100);
    g_nSliderTop = MulDiv(g_nSliderTop, TextScaleFactorFromRegistry, 100);
  }
  SHLogicalToPhysicalDPI(this[5], &g_sButton);
  SHLogicalToPhysicalDPI(this[5], &g_sSlider);
  SHLogicalToPhysicalDPI(this[5], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(this[5], &g_nButtonPadding, 0LL);
  SHLogicalToPhysicalDPI(this[5], &g_nStartX, 0LL);
  SHLogicalToPhysicalDPI(this[5], 0LL, &g_nSliderTop);
  v4 = 0;
  v5 = floor(78.40000000000001);
  v6 = g_fMetricsCalculated;
  v7 = (int)v5;
  v8 = 0;
  v9 = 0;
  v10 = 160 - (int)v5;
  if ( !g_fMetricsCalculated )
  {
    goto LABEL_11;
  }
  v11 = 0LL;
  while ( v9 < 4 )
  {
    if ( v8 )
    {
      goto LABEL_15;
    }
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v11) == 256 )
    {
      v4 = *(_DWORD *)((char *)&g_rguSnapSpots + v11);
      v8 = 1;
    }
    ++v9;
    v11 += 4LL;
  }
  if ( !v8 )
  {
LABEL_11:
    v12 = o_log_0(16.0);
    v13 = o_log_0(256.0) - v12;
    v14 = o_log_0(256.0);
    v15 = v13 / (float)(v14 - v12);
    v4 = 0;
    v16 = (int)floorf((float)(v15 * (float)v7) + (float)v10);
    if ( v16 > 0 )
    {
      v4 = v16;
    }
    if ( v4 >= 160 )
    {
      v4 = 160;
    }
  }
LABEL_15:
  v17 = 0;
  LODWORD(g_rguSnapSpots) = v4;
  v18 = 0;
  v19 = 0LL;
  if ( !v6 )
  {
    goto LABEL_23;
  }
  v20 = 0LL;
  while ( (unsigned int)v19 < 4 )
  {
    if ( v18 )
    {
      goto LABEL_24;
    }
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v20) == 96 )
    {
      v17 = *(_DWORD *)((char *)&g_rguSnapSpots + v20);
      v18 = 1;
    }
    v19 = (unsigned int)(v19 + 1);
    v20 += 4LL;
  }
  if ( !v18 )
  {
LABEL_23:
    v17 = SliderPosFromIconSize(96, v19, v10);
  }
LABEL_24:
  v21 = 0;
  dword_18082650C = v17;
  v22 = 0;
  v23 = 0LL;
  if ( !v6 )
  {
    goto LABEL_32;
  }
  v24 = 0LL;
  while ( (unsigned int)v23 < 4 )
  {
    if ( v21 )
    {
      goto LABEL_33;
    }
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v24) == 48 )
    {
      v22 = *(_DWORD *)((char *)&g_rguSnapSpots + v24);
      v21 = 1;
    }
    v23 = (unsigned int)(v23 + 1);
    v24 += 4LL;
  }
  if ( !v21 )
  {
LABEL_32:
    v22 = SliderPosFromIconSize(48, v23, v10);
  }
LABEL_33:
  v25 = 0;
  dword_180826510 = v22;
  v26 = 0;
  v27 = 0LL;
  if ( !v6 )
  {
    goto LABEL_41;
  }
  v28 = 0LL;
  while ( (unsigned int)v27 < 4 )
  {
    if ( v25 )
    {
      goto LABEL_42;
    }
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v28) == 16 )
    {
      v26 = *(_DWORD *)((char *)&g_rguSnapSpots + v28);
      v25 = 1;
    }
    v27 = (unsigned int)(v27 + 1);
    v28 += 4LL;
  }
  if ( !v25 )
  {
LABEL_41:
    v26 = SliderPosFromIconSize(16, v27, v10);
  }
LABEL_42:
  dword_180826514 = v26;
  LODWORD(qword_180826518) = SliderPosFromViewMode(3, 16);
  HIDWORD(qword_180826518) = SliderPosFromViewMode(4, 16);
  dword_180826520 = SliderPosFromViewMode(6, 48);
  dword_180826524 = SliderPosFromViewMode(8, 32);
  g_fMetricsCalculated = 1;
}
