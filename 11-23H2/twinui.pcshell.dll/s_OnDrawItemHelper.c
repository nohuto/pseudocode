/*
 * XREFs of s_OnDrawItemHelper
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ
 *     ?IsHighContrast@@YAHXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ResultFromWin32Bool@@YAJH@Z
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     floorf
 *     memset_0
 *     s_AreAeroUpdatesAvailable
 *     s_DrawGlyph
 *     s_DrawThemeTextPPIAware
 *     s_SetDwmAttributes
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_OnDrawItemHelper(HWND hWnd, __int64 a2, __int64 a3)
{
  int ScaleFactorForWindow; // edi
  int v7; // ebx
  const WCHAR *v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  HTHEME v11; // r14
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int *v16; // r9
  __int64 v17; // r8
  int *v18; // r9
  unsigned int v19; // esi
  unsigned int v20; // edx
  int *v21; // rsi
  HWND v22; // rax
  unsigned int PropW; // edi
  HRESULT v24; // eax
  __int64 v25; // r8
  int *v26; // r9
  int v27; // ebx
  int v28; // edi
  int v29; // r14d
  int v30; // esi
  int v31; // esi
  int v32; // r9d
  int v33; // r8d
  int v34; // ebx
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // r9d
  int v39; // r8d
  int v40; // ebx
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // ebx
  int v45; // ebx
  BOOL v46; // eax
  void *v47; // rbx
  HWND v48; // rcx
  int v49; // eax
  int v50; // edi
  int v51; // r8d
  int v52; // ecx
  BOOL v53; // eax
  int v54; // ebx
  int v55; // edi
  int v56; // r9d
  int v57; // r8d
  int v58; // ebx
  int v59; // eax
  int v60; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  int *v65; // r9
  int v66; // eax
  unsigned int v67; // edx
  int v68; // eax
  float v69; // xmm0_4
  int xLeft; // [rsp+60h] [rbp-A0h]
  int xLefta; // [rsp+60h] [rbp-A0h]
  int xLeftb; // [rsp+60h] [rbp-A0h]
  char v73; // [rsp+64h] [rbp-9Ch]
  int nDenominator; // [rsp+68h] [rbp-98h] BYREF
  int yTop; // [rsp+6Ch] [rbp-94h]
  HDC hdc[2]; // [rsp+70h] [rbp-90h] BYREF
  int v77; // [rsp+80h] [rbp-80h]
  int nNumerator[2]; // [rsp+88h] [rbp-78h]
  int v79; // [rsp+90h] [rbp-70h] BYREF
  COLORREF pColor[2]; // [rsp+98h] [rbp-68h] BYREF
  HGDIOBJ h; // [rsp+A0h] [rbp-60h]
  _BYTE pv[4]; // [rsp+A8h] [rbp-58h] BYREF
  int nNumber; // [rsp+ACh] [rbp-54h]
  int hSrc; // [rsp+B0h] [rbp-50h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC v86[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v88[46]; // [rsp+310h] [rbp+210h] BYREF
  __int16 v89; // [rsp+33Eh] [rbp+23Eh]
  int v90; // [rsp+340h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    v7 = 2;
    xLeft = 2;
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow((__int64)hWnd, (__int64)&v79);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *(_BYTE *)(a3 + 68) )
        {
          v8 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v8 = L"LightMode_ImmersiveStart::Menu";
          if ( !*(_BYTE *)(a3 + 69) )
          {
            v8 = L"ImmersiveStart::Menu";
          }
        }
        v11 = OpenThemeData(0LL, v8);
        *(_QWORD *)nNumerator = v11;
        if ( v11 )
        {
          v12 = *(_DWORD *)(a2 + 16);
          yTop = v12;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            1u,
            v9,
            v10);
          if ( !(unsigned int)IsHighContrast() && s_AreAeroUpdatesAvailable(v14, v13, v15, v16) )
          {
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), (LPARAM)v11, v17, v18);
          }
          v19 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(a3 + 69) || (v20 = 2, (*(_BYTE *)(a3 + 56) & 4) != 0) )
            {
              v20 = 6;
            }
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v20, hWnd, *(_DWORD *)(a3 + 64));
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
            {
              v19 = 2;
            }
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v19, hWnd, *(_DWORD *)(a3 + 64));
          }
          if ( (v12 & 4) != 0 )
          {
            if ( (v12 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
            {
              v7 = 4;
            }
            else
            {
              v7 = 3;
            }
          }
          else
          {
            if ( (v12 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
            {
LABEL_33:
              pMargins = 0LL;
              v21 = (int *)(a2 + 40);
              if ( GetThemeMargins(v11, *(HDC *)(a2 + 32), 27, v7, 3602, 0LL, &pMargins) >= 0 )
              {
                *v21 += DPIToPPIHelpers::ScaleByType(
                          *(_DWORD *)(a3 + 60),
                          pMargins.cxLeftWidth,
                          hWnd,
                          *(_DWORD *)(a3 + 64));
                *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                          *(_DWORD *)(a3 + 60),
                                          pMargins.cxRightWidth,
                                          hWnd,
                                          *(_DWORD *)(a3 + 64));
              }
              v22 = WindowFromDC(*(HDC *)(a2 + 32));
              PropW = (unsigned int)GetPropW(v22, L"KB_FOCUS_MENU");
              if ( (unsigned int)IsHighContrast()
                || !IsThemePartDefined(v11, 26, 0)
                || !PropW
                || ((v7 - 2) & 0xFFFFFFFD) != 0 )
              {
                v24 = DrawThemeBackground(v11, *(HDC *)(a2 + 32), 27, v7, (LPCRECT)(a2 + 40), 0LL);
              }
              else
              {
                v24 = DrawThemeBackground(v11, *(HDC *)(a2 + 32), 26, 1, (LPCRECT)(a2 + 40), 0LL);
              }
              ScaleFactorForWindow = v24;
              if ( v24 < 0 )
              {
                goto LABEL_91;
              }
              if ( *(_QWORD *)a3 && **(_WORD **)a3 )
              {
                if ( *(_DWORD *)(a3 + 24) != 2048 )
                {
                  v27 = *v21;
                  v28 = *(_DWORD *)(a2 + 44);
                  v29 = *(_DWORD *)(a2 + 48);
                  v30 = *(_DWORD *)(a2 + 52);
                  LODWORD(hdc[0]) = v27
                                  + DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      0x20u,
                                      hWnd,
                                      *(_DWORD *)(a3 + 64));
                  HIDWORD(hdc[0]) = v28;
                  LODWORD(hdc[1]) = v29
                                  - DPIToPPIHelpers::ScaleByType(
                                      *(_DWORD *)(a3 + 60),
                                      0x11u,
                                      hWnd,
                                      *(_DWORD *)(a3 + 64));
                  HIDWORD(hdc[1]) = v30;
                  v31 = xLeft;
                  v11 = *(HTHEME *)nNumerator;
                  ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                           *(HTHEME *)nNumerator,
                                           xLeft,
                                           (__int64)hWnd,
                                           a2,
                                           a3,
                                           (__m128i *)hdc);
                  if ( ScaleFactorForWindow < 0 )
                  {
                    goto LABEL_90;
                  }
                  v77 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
                  if ( (yTop & 8) != 0 && !*(_QWORD *)(a3 + 40) )
                  {
                    *(__m128i *)v86 = _mm_load_si128((const __m128i *)&_xmm);
                    if ( *(_DWORD *)(a3 + 60) == 1 )
                    {
                      v32 = 100;
                      v33 = v79;
                    }
                    else
                    {
                      v32 = 96;
                      v33 = *(_DWORD *)(a3 + 64);
                    }
                    *(_OWORD *)v86 = *(_OWORD *)Geometry::CRect::MulDiv((int *)hdc, (int *)v86, v33, v32);
                    v34 = *(_DWORD *)(a2 + 44);
                    v35 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                    v36 = v77 / 2 - v35 / 2;
                    HIDWORD(v86[1]) += v34 + v36;
                    HIDWORD(v86[0]) += v34 + v36;
                    *(_OWORD *)hdc = *(_OWORD *)v86;
                    v37 = s_DrawGlyph(
                            hWnd,
                            *(_DWORD *)(a3 + 64),
                            v11,
                            *(HDC *)(a2 + 32),
                            11,
                            *(_DWORD *)(a3 + 24),
                            xLeft,
                            (tagRECT *)hdc,
                            *(_DWORD *)(a3 + 60));
                    goto LABEL_61;
                  }
                  if ( *(_DWORD *)(a3 + 28) == -1 )
                  {
                    v47 = *(void **)(a3 + 32);
                    if ( v47
                      || (yTop & 8) != 0 && (v47 = *(void **)(a3 + 40)) != 0LL
                      || (v47 = *(void **)(a3 + 48)) != 0LL )
                    {
                      ScaleFactorForWindow = -2147467259;
                      if ( !GetObjectW(v47, 32, pv) )
                      {
                        goto LABEL_90;
                      }
                      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                        (Microsoft::WRL::Wrappers::CompatibleDC *)hdc,
                        *(HDC *)(a2 + 32));
                      ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)hdc);
                      if ( ScaleFactorForWindow >= 0 )
                      {
                        v48 = (HWND)(unsigned int)DPIToPPIHelpers::ScaleByType(
                                                    *(_DWORD *)(a3 + 60),
                                                    0x10u,
                                                    hWnd,
                                                    *(_DWORD *)(a3 + 64));
                        v49 = hSrc;
                        xLeftb = hSrc;
                        v50 = nNumber;
                        v73 = 0;
                        if ( hSrc > (int)v48 || nNumber > (int)v48 )
                        {
                          nNumerator[0] = *(_DWORD *)(a3 + 64);
                          SHComputeDPI(v48, &nDenominator, 0LL);
                          if ( nDenominator <= nNumerator[0] )
                          {
                            v49 = xLeftb;
                          }
                          else
                          {
                            v73 = 1;
                            v50 = MulDiv(v50, nNumerator[0], nDenominator);
                            v49 = MulDiv(xLeftb, nNumerator[0], nDenominator);
                            xLeftb = v49;
                          }
                        }
                        nDenominator = *(_DWORD *)(a2 + 44);
                        yTop = nDenominator + v49;
                        v51 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                        if ( v51 > v50 )
                        {
                          v73 = 1;
                          v51 = 2 * v51 - v50;
                        }
                        v52 = (v77 - xLeftb) / 2;
                        nNumerator[0] = v51 / 2;
                        yTop += v52;
                        nDenominator += v52;
                        pColor[0] = 0;
                        GetThemeColor(v11, 27, v31, 3803, pColor);
                        v86[0] = hdc[1];
                        h = SelectObject(hdc[1], v47);
                        if ( GetObjectW(v47, 104, v88) == 104 && v89 == 32 && !v90 )
                        {
                          v53 = GdiAlphaBlend(
                                  *(HDC *)(a2 + 32),
                                  nNumerator[0],
                                  nDenominator,
                                  v50,
                                  yTop - nDenominator,
                                  hdc[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  (BLENDFUNCTION)33488896);
                        }
                        else
                        {
                          v54 = yTop - nDenominator;
                          if ( v73 )
                          {
                            SetStretchBltMode(*(HDC *)(a2 + 32), 3);
                            v53 = StretchBlt(
                                    *(HDC *)(a2 + 32),
                                    nNumerator[0],
                                    nDenominator,
                                    v50,
                                    v54,
                                    hdc[1],
                                    0,
                                    0,
                                    nNumber,
                                    hSrc,
                                    0xCC0020u);
                          }
                          else
                          {
                            v53 = BitBlt(
                                    *(HDC *)(a2 + 32),
                                    nNumerator[0],
                                    nDenominator,
                                    v50,
                                    yTop - nDenominator,
                                    hdc[1],
                                    0,
                                    0,
                                    0xCC0020u);
                          }
                        }
                        ScaleFactorForWindow = ResultFromWin32Bool(v53);
                        SelectObject(v86[0], h);
                      }
                      Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(hdc);
                      goto LABEL_84;
                    }
                  }
                  else
                  {
                    *(__m128i *)v86 = _mm_load_si128((const __m128i *)&_xmm);
                    if ( *(_DWORD *)(a3 + 60) == 1 )
                    {
                      v38 = 100;
                      v39 = v79;
                    }
                    else
                    {
                      v38 = 96;
                      v39 = *(_DWORD *)(a3 + 64);
                    }
                    *(_OWORD *)v86 = *(_OWORD *)Geometry::CRect::MulDiv((int *)hdc, (int *)v86, v39, v38);
                    v40 = *(_DWORD *)(a2 + 44);
                    v41 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                    v42 = v77 / 2 - v41 / 2;
                    *(_QWORD *)pColor = (unsigned int)(v40 + v42 + HIDWORD(v86[1]));
                    yTop = v40 + HIDWORD(v86[0]) + v42;
                    if ( *(_DWORD *)(a3 + 60) )
                    {
                      v44 = (int)v86[1];
                      xLefta = (int)v86[0];
                    }
                    else
                    {
                      v43 = DPIToPPIHelpers::ScaleByType(0, 0x10u, hWnd, *(_DWORD *)(a3 + 64)) / 2;
                      xLefta = v43 + LODWORD(v86[0]);
                      v44 = v43 + LODWORD(v86[1]);
                    }
                    memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                    psii.cbSize = 544;
                    v45 = v44 - xLefta;
                    if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v45 < 24) + 256, &psii) >= 0 )
                    {
                      v46 = DrawIconEx(*(HDC *)(a2 + 32), xLefta, yTop, psii.hIcon, v45, pColor[0] - yTop, 0, 0LL, 3u);
                      v37 = ResultFromWin32Bool(v46);
LABEL_61:
                      ScaleFactorForWindow = v37;
LABEL_84:
                      if ( ScaleFactorForWindow >= 0 )
                      {
                        goto LABEL_85;
                      }
LABEL_90:
                      v21 = (int *)(a2 + 40);
LABEL_91:
                      ExcludeClipRect(
                        *(HDC *)(a2 + 32),
                        *v21,
                        *(_DWORD *)(a2 + 44),
                        *(_DWORD *)(a2 + 48),
                        *(_DWORD *)(a2 + 52));
                      CloseThemeData(v11);
                      return (unsigned int)ScaleFactorForWindow;
                    }
                  }
LABEL_85:
                  if ( (*(_BYTE *)(a3 + 24) & 0x10) != 0 )
                  {
                    *(__m128i *)v86 = _mm_load_si128((const __m128i *)&_xmm);
                    v55 = *(_DWORD *)(a2 + 48)
                        - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x1Cu, hWnd, *(_DWORD *)(a3 + 64));
                    if ( *(_DWORD *)(a3 + 60) == 1 )
                    {
                      v56 = 100;
                      v57 = v79;
                    }
                    else
                    {
                      v56 = 96;
                      v57 = *(_DWORD *)(a3 + 64);
                    }
                    *(_OWORD *)v86 = *(_OWORD *)Geometry::CRect::MulDiv((int *)hdc, (int *)v86, v57, v56);
                    v58 = *(_DWORD *)(a2 + 44);
                    v59 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 0x10u, hWnd, *(_DWORD *)(a3 + 64));
                    v60 = v77 / 2 - v59 / 2;
                    LODWORD(hdc[0]) = v55 + LODWORD(v86[0]);
                    HIDWORD(hdc[0]) = v58 + v60 + HIDWORD(v86[0]);
                    LODWORD(hdc[1]) = v55 + LODWORD(v86[1]);
                    HIDWORD(hdc[1]) = v58 + HIDWORD(v86[1]) + v60;
                    ScaleFactorForWindow = s_DrawGlyph(
                                             hWnd,
                                             *(_DWORD *)(a3 + 64),
                                             v11,
                                             *(HDC *)(a2 + 32),
                                             16,
                                             *(_DWORD *)(a3 + 24),
                                             v31,
                                             (tagRECT *)hdc,
                                             *(_DWORD *)(a3 + 60));
                  }
                  goto LABEL_90;
                }
              }
              else if ( *(_DWORD *)(a3 + 24) != 2048 )
              {
                goto LABEL_91;
              }
              v86[0] = *(HDC *)v21;
              v86[1] = *(HDC *)(a2 + 48);
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
                1u,
                v25,
                v26);
              if ( !s_AreAeroUpdatesAvailable(v63, v62, v64, v65) )
              {
                v66 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 8u, hWnd, *(_DWORD *)(a3 + 64));
                LODWORD(v86[0]) += v66;
                LODWORD(v86[1]) -= v66;
              }
              if ( *(_BYTE *)(a3 + 69) || (v67 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
              {
                v67 = 9;
              }
              v68 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v67, hWnd, *(_DWORD *)(a3 + 64));
              v69 = floorf((double)(v68 - 5) * 0.5);
              HIDWORD(v86[0]) += (int)v69;
              --HIDWORD(v86[1]);
              DrawThemeBackground(v11, *(HDC *)(a2 + 32), 15, v7, (LPCRECT)v86, 0LL);
              goto LABEL_91;
            }
            v7 = 1;
          }
          xLeft = v7;
          goto LABEL_33;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
