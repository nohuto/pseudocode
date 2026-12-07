/*
 * XREFs of s_OnDrawItemHelper
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ
 *     ?ComputeSystemDPI@@YAXPEAH0@Z
 *     ?IsHighContrast@@YAHXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     floorf
 *     memset_0
 *     ResultFromKnownLastError
 *     s_AreAeroUpdatesAvailable
 *     s_DrawGlyph
 *     s_DrawThemeTextPPIAware
 *     s_SetDwmAttributes
 *     SHGetStockIconInfo
 */

// Hidden C++ exception states: #wind=2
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
  int v19; // esi
  int v20; // edx
  int *v21; // rsi
  HWND v22; // rax
  unsigned int PropW; // edi
  HRESULT v24; // eax
  __int64 v25; // r8
  int *v26; // r9
  int v27; // ebx
  __int32 v28; // edi
  int v29; // r14d
  __int32 v30; // esi
  int v31; // esi
  int v32; // r9d
  int v33; // r8d
  int v34; // ebx
  int v35; // eax
  int Error; // eax
  int v37; // r9d
  int v38; // r8d
  int v39; // ebx
  int v40; // eax
  int v41; // r14d
  int v42; // eax
  int v43; // ebx
  int v44; // ebx
  void *v45; // rbx
  int v46; // eax
  int v47; // r14d
  int v48; // edi
  int v49; // r8d
  int v50; // ecx
  int v51; // r14d
  BOOL v52; // eax
  int v53; // ebx
  int v54; // r14d
  HDC v55; // rcx
  int v57; // edi
  int v58; // r9d
  int v59; // r8d
  int v60; // ebx
  int v61; // eax
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  int *v66; // r9
  int v67; // eax
  int v68; // edx
  int v69; // eax
  float v70; // xmm0_4
  int xLeft; // [rsp+60h] [rbp-A0h] BYREF
  char v72; // [rsp+64h] [rbp-9Ch]
  int yTop; // [rsp+68h] [rbp-98h] BYREF
  int nNumerator; // [rsp+6Ch] [rbp-94h]
  int v75; // [rsp+70h] [rbp-90h]
  __m128i v76; // [rsp+80h] [rbp-80h] BYREF
  int v77; // [rsp+90h] [rbp-70h] BYREF
  COLORREF pColor; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  HGDIOBJ h[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int nNumber; // [rsp+B4h] [rbp-4Ch]
  int hSrc; // [rsp+B8h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC v85[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v87[46]; // [rsp+310h] [rbp+210h] BYREF
  __int16 v88; // [rsp+33Eh] [rbp+23Eh]
  int v89; // [rsp+340h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    v7 = 2;
    xLeft = 2;
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow((__int64)hWnd, (__int64)&v77);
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
        hTheme = v11;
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
                goto LABEL_89;
              }
              if ( *(_QWORD *)a3 && **(_WORD **)a3 )
              {
                if ( *(_DWORD *)(a3 + 24) != 2048 )
                {
                  v27 = *v21;
                  v28 = *(_DWORD *)(a2 + 44);
                  v29 = *(_DWORD *)(a2 + 48);
                  v30 = *(_DWORD *)(a2 + 52);
                  v76.m128i_i32[0] = v27
                                   + DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 32, hWnd, *(_DWORD *)(a3 + 64));
                  v76.m128i_i32[1] = v28;
                  v76.m128i_i32[2] = v29
                                   - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 17, hWnd, *(_DWORD *)(a3 + 64));
                  v76.m128i_i32[3] = v30;
                  v31 = xLeft;
                  v11 = hTheme;
                  ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, xLeft, (__int64)hWnd, a2, a3, &v76);
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v75 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
                    if ( (yTop & 8) != 0 && !*(_QWORD *)(a3 + 40) )
                    {
                      *(__m128i *)v85 = _mm_load_si128((const __m128i *)&_xmm);
                      if ( *(_DWORD *)(a3 + 60) == 1 )
                      {
                        v32 = 100;
                        v33 = v77;
                      }
                      else
                      {
                        v32 = 96;
                        v33 = *(_DWORD *)(a3 + 64);
                      }
                      *(_OWORD *)v85 = *(_OWORD *)Geometry::CRect::MulDiv((int *)h, (int *)v85, v33, v32);
                      v34 = *(_DWORD *)(a2 + 44);
                      v35 = v75 / 2
                          - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64)) / 2;
                      HIDWORD(v85[1]) += v34 + v35;
                      HIDWORD(v85[0]) += v34 + v35;
                      *(_OWORD *)h = *(_OWORD *)v85;
                      Error = s_DrawGlyph(
                                hWnd,
                                *(_DWORD *)(a3 + 64),
                                v11,
                                *(HDC *)(a2 + 32),
                                11,
                                *(_DWORD *)(a3 + 24),
                                xLeft,
                                (tagRECT *)h,
                                *(_DWORD *)(a3 + 60));
LABEL_62:
                      ScaleFactorForWindow = Error;
                      goto LABEL_87;
                    }
                    if ( *(_DWORD *)(a3 + 28) != -1 )
                    {
                      *(__m128i *)v85 = _mm_load_si128((const __m128i *)&_xmm);
                      if ( *(_DWORD *)(a3 + 60) == 1 )
                      {
                        v37 = 100;
                        v38 = v77;
                      }
                      else
                      {
                        v37 = 96;
                        v38 = *(_DWORD *)(a3 + 64);
                      }
                      *(_OWORD *)v85 = *(_OWORD *)Geometry::CRect::MulDiv((int *)h, (int *)v85, v38, v37);
                      v39 = *(_DWORD *)(a2 + 44);
                      v40 = v75 / 2
                          - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64)) / 2;
                      v41 = v39 + v40 + HIDWORD(v85[1]);
                      yTop = v39 + HIDWORD(v85[0]) + v40;
                      if ( *(_DWORD *)(a3 + 60) )
                      {
                        v43 = (int)v85[1];
                        xLeft = (int)v85[0];
                      }
                      else
                      {
                        v42 = DPIToPPIHelpers::ScaleByType(0, 16, hWnd, *(_DWORD *)(a3 + 64)) / 2;
                        xLeft = v42 + LODWORD(v85[0]);
                        v43 = v42 + LODWORD(v85[1]);
                      }
                      memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                      psii.cbSize = 544;
                      v44 = v43 - xLeft;
                      if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v44 < 24) + 256, &psii) < 0
                        || (ScaleFactorForWindow = 0,
                            DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop, psii.hIcon, v44, v41 - yTop, 0, 0LL, 3u)) )
                      {
                        v11 = hTheme;
                        goto LABEL_92;
                      }
                      Error = ResultFromKnownLastError();
                      goto LABEL_62;
                    }
                    v45 = *(void **)(a3 + 32);
                    if ( !v45 && ((yTop & 8) == 0 || (v45 = *(void **)(a3 + 40)) == 0LL) )
                    {
                      v45 = *(void **)(a3 + 48);
                      if ( !v45 )
                      {
                        goto LABEL_92;
                      }
                    }
                    ScaleFactorForWindow = -2147467259;
                    if ( GetObjectW(v45, 32, pv) )
                    {
                      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                        (Microsoft::WRL::Wrappers::CompatibleDC *)&v76,
                        *(HDC *)(a2 + 32));
                      ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&v76);
                      if ( ScaleFactorForWindow >= 0 )
                      {
                        v46 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
                        v47 = hSrc;
                        v48 = nNumber;
                        v72 = 0;
                        if ( hSrc > v46 || nNumber > v46 )
                        {
                          nNumerator = *(_DWORD *)(a3 + 64);
                          ComputeSystemDPI(&xLeft, &yTop);
                          if ( xLeft > nNumerator )
                          {
                            v72 = 1;
                            v48 = MulDiv(v48, nNumerator, xLeft);
                            v47 = MulDiv(v47, nNumerator, xLeft);
                          }
                        }
                        xLeft = *(_DWORD *)(a2 + 44);
                        yTop = v47 + xLeft;
                        v49 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
                        if ( v49 > v48 )
                        {
                          v72 = 1;
                          v49 = 2 * v49 - v48;
                        }
                        v50 = (v75 - v47) / 2;
                        nNumerator = v49 / 2;
                        v51 = v50 + yTop;
                        yTop = v50 + xLeft;
                        pColor = 0;
                        GetThemeColor(hTheme, 27, v31, 3803, &pColor);
                        v85[0] = (HDC)v76.m128i_i64[1];
                        h[0] = (HGDIOBJ)v76.m128i_i64[1];
                        h[1] = SelectObject((HDC)v76.m128i_i64[1], v45);
                        if ( GetObjectW(v45, 104, v87) == 104 && v88 == 32 && !v89 )
                        {
                          xLeft = 33488896;
                          v52 = GdiAlphaBlend(
                                  *(HDC *)(a2 + 32),
                                  nNumerator,
                                  yTop,
                                  v48,
                                  v51 - yTop,
                                  (HDC)v76.m128i_i64[1],
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  (BLENDFUNCTION)33488896);
                        }
                        else
                        {
                          v53 = yTop;
                          v54 = v51 - yTop;
                          v55 = *(HDC *)(a2 + 32);
                          if ( v72 )
                          {
                            SetStretchBltMode(v55, 3);
                            v52 = StretchBlt(
                                    *(HDC *)(a2 + 32),
                                    nNumerator,
                                    v53,
                                    v48,
                                    v54,
                                    (HDC)v76.m128i_i64[1],
                                    0,
                                    0,
                                    nNumber,
                                    hSrc,
                                    0xCC0020u);
                          }
                          else
                          {
                            v52 = BitBlt(v55, nNumerator, yTop, v48, v54, (HDC)v76.m128i_i64[1], 0, 0, 0xCC0020u);
                          }
                        }
                        if ( v52 )
                        {
                          ScaleFactorForWindow = 0;
                        }
                        else
                        {
                          ScaleFactorForWindow = ResultFromKnownLastError();
                        }
                        SelectObject(v85[0], h[1]);
                      }
                      Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((HDC *)&v76);
LABEL_87:
                      v11 = hTheme;
                      if ( ScaleFactorForWindow < 0 )
                      {
                        goto LABEL_88;
                      }
LABEL_92:
                      if ( (*(_BYTE *)(a3 + 24) & 0x10) != 0 )
                      {
                        *(__m128i *)v85 = _mm_load_si128((const __m128i *)&_xmm);
                        v57 = *(_DWORD *)(a2 + 48)
                            - DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 28, hWnd, *(_DWORD *)(a3 + 64));
                        if ( *(_DWORD *)(a3 + 60) == 1 )
                        {
                          v58 = 100;
                          v59 = v77;
                        }
                        else
                        {
                          v58 = 96;
                          v59 = *(_DWORD *)(a3 + 64);
                        }
                        *(_OWORD *)v85 = *(_OWORD *)Geometry::CRect::MulDiv((int *)h, (int *)v85, v59, v58);
                        v60 = *(_DWORD *)(a2 + 44);
                        v61 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 16, hWnd, *(_DWORD *)(a3 + 64));
                        v62 = v75 / 2 - v61 / 2;
                        v76.m128i_i32[0] = v57 + LODWORD(v85[0]);
                        v76.m128i_i32[1] = v60 + v62 + HIDWORD(v85[0]);
                        v76.m128i_i32[2] = v57 + LODWORD(v85[1]);
                        v76.m128i_i32[3] = v60 + HIDWORD(v85[1]) + v62;
                        ScaleFactorForWindow = s_DrawGlyph(
                                                 hWnd,
                                                 *(_DWORD *)(a3 + 64),
                                                 v11,
                                                 *(HDC *)(a2 + 32),
                                                 16,
                                                 *(_DWORD *)(a3 + 24),
                                                 v31,
                                                 (tagRECT *)&v76,
                                                 *(_DWORD *)(a3 + 60));
                      }
                    }
                  }
LABEL_88:
                  v21 = (int *)(a2 + 40);
LABEL_89:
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
              else if ( *(_DWORD *)(a3 + 24) != 2048 )
              {
                goto LABEL_89;
              }
              v85[0] = *(HDC *)v21;
              v85[1] = *(HDC *)(a2 + 48);
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
                `wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
                1u,
                v25,
                v26);
              if ( !s_AreAeroUpdatesAvailable(v64, v63, v65, v66) )
              {
                v67 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), 8, hWnd, *(_DWORD *)(a3 + 64));
                LODWORD(v85[0]) += v67;
                LODWORD(v85[1]) -= v67;
              }
              if ( *(_BYTE *)(a3 + 69) || (v68 = 7, (*(_BYTE *)(a3 + 56) & 4) != 0) )
              {
                v68 = 9;
              }
              v69 = DPIToPPIHelpers::ScaleByType(*(_DWORD *)(a3 + 60), v68, hWnd, *(_DWORD *)(a3 + 64));
              v70 = floorf((double)(v69 - 5) * 0.5);
              HIDWORD(v85[0]) += (int)v70;
              --HIDWORD(v85[1]);
              DrawThemeBackground(v11, *(HDC *)(a2 + 32), 15, v7, (LPCRECT)v85, 0LL);
              goto LABEL_89;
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
