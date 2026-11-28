/*
 * XREFs of s_OnDrawItemHelper @ 0x18016518C
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1801E2D64 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x18006FE0C (-IsHighContrast@@YAHXZ.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x1800B74EC (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     floorf @ 0x1800F0218 (floorf.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801E275E (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1801E2CCE (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     s_AreAeroUpdatesAvailable @ 0x1801E2D36 (s_AreAeroUpdatesAvailable.c)
 *     s_SetDwmAttributes @ 0x1801E2E94 (s_SetDwmAttributes.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1806AC91C (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1806AC9DC (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1806ACFC8 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_DrawGlyph @ 0x1806AD1AC (s_DrawGlyph.c)
 *     s_DrawThemeTextPPIAware @ 0x1806AD4D4 (s_DrawThemeTextPPIAware.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1806AE1D0 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnDrawItemHelper(HWND hWnd, __int64 a2, __int64 a3)
{
  signed int ScaleFactorForWindow; // edi
  int v7; // ebx
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  HTHEME v10; // r14
  int v11; // edi
  unsigned int v12; // esi
  __int64 v13; // rdx
  int *v14; // rsi
  HWND v15; // rax
  unsigned int PropW; // edi
  HRESULT v17; // eax
  __int64 v18; // rdx
  int v19; // ebx
  int v20; // edi
  int v21; // r14d
  int v22; // esi
  int v23; // esi
  __int64 v24; // r9
  __int64 v25; // r8
  int v26; // ebx
  int v27; // eax
  signed int Error; // eax
  __int64 v29; // r9
  __int64 v30; // r8
  int v31; // ebx
  int v32; // eax
  int v33; // r14d
  int v34; // eax
  int v35; // ebx
  int v36; // ebx
  void *v37; // rbx
  int v38; // eax
  int v39; // r14d
  int v40; // edi
  int v41; // r8d
  int v42; // ecx
  int v43; // r14d
  BOOL v44; // eax
  int v45; // ebx
  int v46; // r14d
  HDC v47; // rcx
  int v49; // edi
  __int64 v50; // r9
  __int64 v51; // r8
  int v52; // ebx
  int v53; // eax
  int v54; // eax
  int v55; // eax
  __int64 v56; // rdx
  int v57; // eax
  float v58; // xmm0_4
  int xLeft; // [rsp+60h] [rbp-A0h] BYREF
  char v60; // [rsp+64h] [rbp-9Ch]
  int yTop; // [rsp+68h] [rbp-98h] BYREF
  int nNumerator; // [rsp+6Ch] [rbp-94h]
  int v63; // [rsp+70h] [rbp-90h]
  int v64; // [rsp+80h] [rbp-80h] BYREF
  int v65; // [rsp+84h] [rbp-7Ch]
  HDC hdc; // [rsp+88h] [rbp-78h]
  unsigned int v67; // [rsp+90h] [rbp-70h] BYREF
  COLORREF pColor; // [rsp+94h] [rbp-6Ch] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  HGDIOBJ h[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE pv[4]; // [rsp+B0h] [rbp-50h] BYREF
  int nNumber; // [rsp+B4h] [rbp-4Ch]
  int hSrc; // [rsp+B8h] [rbp-48h]
  SHSTOCKICONINFO psii; // [rsp+D0h] [rbp-30h] BYREF
  HDC v75[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  MARGINS pMargins; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v77[46]; // [rsp+310h] [rbp+210h] BYREF
  __int16 v78; // [rsp+33Eh] [rbp+23Eh]
  int v79; // [rsp+340h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  if ( a3 )
  {
    v7 = 2;
    xLeft = 2;
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hWnd, &v67);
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
            v8 = L"ImmersiveStart::Menu";
        }
        v10 = OpenThemeData(0LL, v8);
        hTheme = v10;
        if ( v10 )
        {
          v11 = *(_DWORD *)(a2 + 16);
          yTop = v11;
          LOBYTE(v9) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            v9);
          if ( !(unsigned int)IsHighContrast() && (unsigned __int8)s_AreAeroUpdatesAvailable() )
            s_SetDwmAttributes(*(_QWORD *)(a2 + 24), v10);
          v12 = 6;
          if ( (*(_BYTE *)(a3 + 56) & 1) != 0 )
          {
            if ( *(_BYTE *)(a3 + 69) || (v13 = 2LL, (*(_BYTE *)(a3 + 56) & 4) != 0) )
              v13 = 6LL;
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *(unsigned int *)(a3 + 60),
                                      v13,
                                      hWnd,
                                      *(unsigned int *)(a3 + 64));
          }
          if ( (*(_BYTE *)(a3 + 56) & 2) != 0 )
          {
            if ( !*(_BYTE *)(a3 + 69) && (*(_BYTE *)(a3 + 56) & 4) == 0 )
              v12 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *(unsigned int *)(a3 + 60),
                                      v12,
                                      hWnd,
                                      *(unsigned int *)(a3 + 64));
          }
          if ( (v11 & 4) != 0 )
          {
            if ( (v11 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
              v7 = 4;
            else
              v7 = 3;
          }
          else
          {
            if ( (v11 & 1) != 0 && *(_QWORD *)a3 && **(_WORD **)a3 )
            {
LABEL_33:
              pMargins = 0LL;
              v14 = (int *)(a2 + 40);
              if ( GetThemeMargins(v10, *(HDC *)(a2 + 32), 27, v7, 3602, 0LL, &pMargins) >= 0 )
              {
                *v14 += DPIToPPIHelpers::ScaleByType(
                          *(unsigned int *)(a3 + 60),
                          (unsigned int)pMargins.cxLeftWidth,
                          hWnd,
                          *(unsigned int *)(a3 + 64));
                *(_DWORD *)(a2 + 48) -= DPIToPPIHelpers::ScaleByType(
                                          *(unsigned int *)(a3 + 60),
                                          (unsigned int)pMargins.cxRightWidth,
                                          hWnd,
                                          *(unsigned int *)(a3 + 64));
              }
              v15 = WindowFromDC(*(HDC *)(a2 + 32));
              PropW = (unsigned int)GetPropW(v15, L"KB_FOCUS_MENU");
              if ( (unsigned int)IsHighContrast()
                || !IsThemePartDefined(v10, 26, 0)
                || !PropW
                || ((v7 - 2) & 0xFFFFFFFD) != 0 )
              {
                v17 = DrawThemeBackground(v10, *(HDC *)(a2 + 32), 27, v7, (LPCRECT)(a2 + 40), 0LL);
              }
              else
              {
                v17 = DrawThemeBackground(v10, *(HDC *)(a2 + 32), 26, 1, (LPCRECT)(a2 + 40), 0LL);
              }
              ScaleFactorForWindow = v17;
              if ( v17 < 0 )
                goto LABEL_89;
              v18 = 2048LL;
              if ( *(_QWORD *)a3 && **(_WORD **)a3 )
              {
                if ( *(_DWORD *)(a3 + 24) != 2048 )
                {
                  v19 = *v14;
                  v20 = *(_DWORD *)(a2 + 44);
                  v21 = *(_DWORD *)(a2 + 48);
                  v22 = *(_DWORD *)(a2 + 52);
                  v64 = v19
                      + DPIToPPIHelpers::ScaleByType(*(unsigned int *)(a3 + 60), 32LL, hWnd, *(unsigned int *)(a3 + 64));
                  v65 = v20;
                  LODWORD(hdc) = v21
                               - DPIToPPIHelpers::ScaleByType(
                                   *(unsigned int *)(a3 + 60),
                                   17LL,
                                   hWnd,
                                   *(unsigned int *)(a3 + 64));
                  HIDWORD(hdc) = v22;
                  v23 = xLeft;
                  v10 = hTheme;
                  ScaleFactorForWindow = s_DrawThemeTextPPIAware(hTheme, a3, (__int64)&v64);
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v63 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
                    if ( (yTop & 8) != 0 && !*(_QWORD *)(a3 + 40) )
                    {
                      *(__m128i *)v75 = _mm_load_si128((const __m128i *)&_xmm);
                      if ( *(_DWORD *)(a3 + 60) == 1 )
                      {
                        v24 = 100LL;
                        v25 = v67;
                      }
                      else
                      {
                        v24 = 96LL;
                        v25 = *(unsigned int *)(a3 + 64);
                      }
                      *(_OWORD *)v75 = *(_OWORD *)Geometry::CRect::MulDiv(h, v75, v25, v24);
                      v26 = *(_DWORD *)(a2 + 44);
                      v27 = v63 / 2
                          - (int)DPIToPPIHelpers::ScaleByType(
                                   *(unsigned int *)(a3 + 60),
                                   16LL,
                                   hWnd,
                                   *(unsigned int *)(a3 + 64))
                          / 2;
                      HIDWORD(v75[1]) += v26 + v27;
                      HIDWORD(v75[0]) += v26 + v27;
                      *(_OWORD *)h = *(_OWORD *)v75;
                      Error = s_DrawGlyph(hWnd, 11, *(_DWORD *)(a3 + 24), xLeft, (__int64)h, *(_DWORD *)(a3 + 60));
LABEL_62:
                      ScaleFactorForWindow = Error;
                      goto LABEL_87;
                    }
                    if ( *(_DWORD *)(a3 + 28) != -1 )
                    {
                      *(__m128i *)v75 = _mm_load_si128((const __m128i *)&_xmm);
                      if ( *(_DWORD *)(a3 + 60) == 1 )
                      {
                        v29 = 100LL;
                        v30 = v67;
                      }
                      else
                      {
                        v29 = 96LL;
                        v30 = *(unsigned int *)(a3 + 64);
                      }
                      *(_OWORD *)v75 = *(_OWORD *)Geometry::CRect::MulDiv(h, v75, v30, v29);
                      v31 = *(_DWORD *)(a2 + 44);
                      v32 = v63 / 2
                          - (int)DPIToPPIHelpers::ScaleByType(
                                   *(unsigned int *)(a3 + 60),
                                   16LL,
                                   hWnd,
                                   *(unsigned int *)(a3 + 64))
                          / 2;
                      v33 = v31 + v32 + HIDWORD(v75[1]);
                      yTop = v31 + HIDWORD(v75[0]) + v32;
                      if ( *(_DWORD *)(a3 + 60) )
                      {
                        v35 = (int)v75[1];
                        xLeft = (int)v75[0];
                      }
                      else
                      {
                        v34 = (int)DPIToPPIHelpers::ScaleByType(0LL, 16LL, hWnd, *(unsigned int *)(a3 + 64)) / 2;
                        xLeft = v34 + LODWORD(v75[0]);
                        v35 = v34 + LODWORD(v75[1]);
                      }
                      memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                      psii.cbSize = 544;
                      v36 = v35 - xLeft;
                      if ( SHGetStockIconInfo(*(SHSTOCKICONID *)(a3 + 28), (v36 < 24) + 256, &psii) < 0
                        || (ScaleFactorForWindow = 0,
                            DrawIconEx(*(HDC *)(a2 + 32), xLeft, yTop, psii.hIcon, v36, v33 - yTop, 0, 0LL, 3u)) )
                      {
                        v10 = hTheme;
                        goto LABEL_92;
                      }
                      Error = ResultFromKnownLastError();
                      goto LABEL_62;
                    }
                    v37 = *(void **)(a3 + 32);
                    if ( !v37 && ((yTop & 8) == 0 || (v37 = *(void **)(a3 + 40)) == 0LL) )
                    {
                      v37 = *(void **)(a3 + 48);
                      if ( !v37 )
                        goto LABEL_92;
                    }
                    ScaleFactorForWindow = -2147467259;
                    if ( GetObjectW(v37, 32, pv) )
                    {
                      Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                        (Microsoft::WRL::Wrappers::CompatibleDC *)&v64,
                        *(HDC *)(a2 + 32));
                      ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&v64);
                      if ( ScaleFactorForWindow >= 0 )
                      {
                        v38 = DPIToPPIHelpers::ScaleByType(
                                *(unsigned int *)(a3 + 60),
                                16LL,
                                hWnd,
                                *(unsigned int *)(a3 + 64));
                        v39 = hSrc;
                        v40 = nNumber;
                        v60 = 0;
                        if ( hSrc > v38 || nNumber > v38 )
                        {
                          nNumerator = *(_DWORD *)(a3 + 64);
                          ComputeSystemDPI(&xLeft, &yTop);
                          if ( xLeft > nNumerator )
                          {
                            v60 = 1;
                            v40 = MulDiv(v40, nNumerator, xLeft);
                            v39 = MulDiv(v39, nNumerator, xLeft);
                          }
                        }
                        xLeft = *(_DWORD *)(a2 + 44);
                        yTop = v39 + xLeft;
                        v41 = DPIToPPIHelpers::ScaleByType(
                                *(unsigned int *)(a3 + 60),
                                16LL,
                                hWnd,
                                *(unsigned int *)(a3 + 64));
                        if ( v41 > v40 )
                        {
                          v60 = 1;
                          v41 = 2 * v41 - v40;
                        }
                        v42 = (v63 - v39) / 2;
                        nNumerator = v41 / 2;
                        v43 = v42 + yTop;
                        yTop = v42 + xLeft;
                        pColor = 0;
                        GetThemeColor(hTheme, 27, v23, 3803, &pColor);
                        v75[0] = hdc;
                        h[0] = hdc;
                        h[1] = SelectObject(hdc, v37);
                        if ( GetObjectW(v37, 104, v77) == 104 && v78 == 32 && !v79 )
                        {
                          xLeft = 33488896;
                          v44 = GdiAlphaBlend(
                                  *(HDC *)(a2 + 32),
                                  nNumerator,
                                  yTop,
                                  v40,
                                  v43 - yTop,
                                  hdc,
                                  0,
                                  0,
                                  nNumber,
                                  hSrc,
                                  (BLENDFUNCTION)33488896);
                        }
                        else
                        {
                          v45 = yTop;
                          v46 = v43 - yTop;
                          v47 = *(HDC *)(a2 + 32);
                          if ( v60 )
                          {
                            SetStretchBltMode(v47, 3);
                            v44 = StretchBlt(
                                    *(HDC *)(a2 + 32),
                                    nNumerator,
                                    v45,
                                    v40,
                                    v46,
                                    hdc,
                                    0,
                                    0,
                                    nNumber,
                                    hSrc,
                                    0xCC0020u);
                          }
                          else
                          {
                            v44 = BitBlt(v47, nNumerator, yTop, v40, v46, hdc, 0, 0, 0xCC0020u);
                          }
                        }
                        if ( v44 )
                          ScaleFactorForWindow = 0;
                        else
                          ScaleFactorForWindow = ResultFromKnownLastError();
                        SelectObject(v75[0], h[1]);
                      }
                      Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v64);
LABEL_87:
                      v10 = hTheme;
                      if ( ScaleFactorForWindow < 0 )
                        goto LABEL_88;
LABEL_92:
                      if ( (*(_BYTE *)(a3 + 24) & 0x10) != 0 )
                      {
                        *(__m128i *)v75 = _mm_load_si128((const __m128i *)&_xmm);
                        v49 = *(_DWORD *)(a2 + 48)
                            - DPIToPPIHelpers::ScaleByType(
                                *(unsigned int *)(a3 + 60),
                                28LL,
                                hWnd,
                                *(unsigned int *)(a3 + 64));
                        if ( *(_DWORD *)(a3 + 60) == 1 )
                        {
                          v50 = 100LL;
                          v51 = v67;
                        }
                        else
                        {
                          v50 = 96LL;
                          v51 = *(unsigned int *)(a3 + 64);
                        }
                        *(_OWORD *)v75 = *(_OWORD *)Geometry::CRect::MulDiv(h, v75, v51, v50);
                        v52 = *(_DWORD *)(a2 + 44);
                        v53 = DPIToPPIHelpers::ScaleByType(
                                *(unsigned int *)(a3 + 60),
                                16LL,
                                hWnd,
                                *(unsigned int *)(a3 + 64));
                        v54 = v63 / 2 - v53 / 2;
                        v64 = v49 + LODWORD(v75[0]);
                        v65 = v52 + v54 + HIDWORD(v75[0]);
                        LODWORD(hdc) = v49 + LODWORD(v75[1]);
                        HIDWORD(hdc) = v52 + HIDWORD(v75[1]) + v54;
                        ScaleFactorForWindow = s_DrawGlyph(
                                                 hWnd,
                                                 16,
                                                 *(_DWORD *)(a3 + 24),
                                                 v23,
                                                 (__int64)&v64,
                                                 *(_DWORD *)(a3 + 60));
                      }
                    }
                  }
LABEL_88:
                  v14 = (int *)(a2 + 40);
LABEL_89:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *v14,
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(v10);
                  return (unsigned int)ScaleFactorForWindow;
                }
              }
              else if ( *(_DWORD *)(a3 + 24) != 2048 )
              {
                goto LABEL_89;
              }
              v75[0] = *(HDC *)v14;
              v75[1] = *(HDC *)(a2 + 48);
              LOBYTE(v18) = 1;
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
                &`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
                v18);
              if ( !(unsigned __int8)s_AreAeroUpdatesAvailable() )
              {
                v55 = DPIToPPIHelpers::ScaleByType(*(unsigned int *)(a3 + 60), 8LL, hWnd, *(unsigned int *)(a3 + 64));
                LODWORD(v75[0]) += v55;
                LODWORD(v75[1]) -= v55;
              }
              if ( *(_BYTE *)(a3 + 69) || (v56 = 7LL, (*(_BYTE *)(a3 + 56) & 4) != 0) )
                v56 = 9LL;
              v57 = DPIToPPIHelpers::ScaleByType(*(unsigned int *)(a3 + 60), v56, hWnd, *(unsigned int *)(a3 + 64));
              v58 = floorf((double)(v57 - 5) * 0.5);
              HIDWORD(v75[0]) += (int)v58;
              --HIDWORD(v75[1]);
              DrawThemeBackground(v10, *(HDC *)(a2 + 32), 15, v7, (LPCRECT)v75, 0LL);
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
