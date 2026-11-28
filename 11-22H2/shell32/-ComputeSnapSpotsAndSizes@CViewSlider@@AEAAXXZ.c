/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x1804B6860
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804B7A94 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B45C8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     floor @ 0x1800F020C (floor.c)
 *     floorf @ 0x1800F0218 (floorf.c)
 *     _o_log_0 @ 0x1800F0230 (_o_log_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180120590 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1801A7390 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x1804B7BCC (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x1804B7C88 (-SliderPosFromViewMode@@YAHIH@Z.c)
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  AccessibilityHelpers *v2; // rcx
  int TextScaleFactorFromRegistry; // ebx
  int v4; // ebx
  int v5; // r9d
  double v6; // xmm0_8
  int v7; // esi
  int v8; // ebp
  int v9; // ecx
  unsigned int v10; // edx
  int v11; // edi
  __int64 v12; // rax
  float v13; // xmm7_4
  double v14; // xmm8_8
  float v15; // xmm1_4
  float v16; // xmm0_4
  int v17; // eax
  int v18; // r8d
  int v19; // ecx
  unsigned int v20; // edx
  __int64 v21; // rax
  int v22; // ecx
  int v23; // r8d
  unsigned int v24; // edx
  __int64 v25; // rax
  int v26; // ecx
  int v27; // r8d
  unsigned int v28; // edx
  __int64 v29; // rax
  int v30; // [rsp+20h] [rbp-48h]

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
  v6 = floor(78.40000000000001);
  v7 = g_fMetricsCalculated;
  v8 = (int)v6;
  v9 = 0;
  v10 = 0;
  v11 = 160 - (int)v6;
  if ( !g_fMetricsCalculated )
    goto LABEL_11;
  v12 = 0LL;
  while ( v10 < 4 )
  {
    if ( v9 )
      goto LABEL_15;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v12) == 256 )
    {
      v4 = *(_DWORD *)((char *)&g_rguSnapSpots + v12);
      v9 = 1;
    }
    ++v10;
    v12 += 4LL;
  }
  if ( !v9 )
  {
LABEL_11:
    v13 = o_log_0(16.0);
    v14 = o_log_0(256.0) - v13;
    v15 = o_log_0(256.0);
    v16 = v14 / (float)(v15 - v13);
    v4 = 0;
    v17 = (int)floorf((float)(v16 * (float)v8) + (float)v11);
    if ( v17 > 0 )
      v4 = v17;
    if ( v4 >= 160 )
      v4 = 160;
  }
LABEL_15:
  v18 = 0;
  LODWORD(g_rguSnapSpots) = v4;
  v19 = 0;
  v20 = 0;
  if ( !v7 )
    goto LABEL_23;
  v21 = 0LL;
  while ( v20 < 4 )
  {
    if ( v19 )
      goto LABEL_24;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v21) == 96 )
    {
      v18 = *(_DWORD *)((char *)&g_rguSnapSpots + v21);
      v19 = 1;
    }
    ++v20;
    v21 += 4LL;
  }
  if ( !v19 )
LABEL_23:
    v18 = SliderPosFromIconSize(96, v20, v11, v5, v30);
LABEL_24:
  v22 = 0;
  dword_18082650C = v18;
  v23 = 0;
  v24 = 0;
  if ( !v7 )
    goto LABEL_32;
  v25 = 0LL;
  while ( v24 < 4 )
  {
    if ( v22 )
      goto LABEL_33;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v25) == 48 )
    {
      v23 = *(_DWORD *)((char *)&g_rguSnapSpots + v25);
      v22 = 1;
    }
    ++v24;
    v25 += 4LL;
  }
  if ( !v22 )
LABEL_32:
    v23 = SliderPosFromIconSize(48, v24, v11, v5, v30);
LABEL_33:
  v26 = 0;
  dword_180826510 = v23;
  v27 = 0;
  v28 = 0;
  if ( !v7 )
    goto LABEL_41;
  v29 = 0LL;
  while ( v28 < 4 )
  {
    if ( v26 )
      goto LABEL_42;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v29) == 16 )
    {
      v27 = *(_DWORD *)((char *)&g_rguSnapSpots + v29);
      v26 = 1;
    }
    ++v28;
    v29 += 4LL;
  }
  if ( !v26 )
LABEL_41:
    v27 = SliderPosFromIconSize(16, v28, v11, v5, v30);
LABEL_42:
  dword_180826514 = v27;
  LODWORD(qword_180826518) = SliderPosFromViewMode(3u, 16);
  HIDWORD(qword_180826518) = SliderPosFromViewMode(4u, 16);
  dword_180826520 = SliderPosFromViewMode(6u, 48);
  dword_180826524 = SliderPosFromViewMode(8u, 32);
  g_fMetricsCalculated = 1;
}
