/*
 * XREFs of s_OnDrawItem @ 0x18017CA7E
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805FAACC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x180056370 (-IsHighContrast@@YAHXZ.c)
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18005FB94 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHGetStockIconInfo @ 0x1800FA2C0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     floorf @ 0x18010AA08 (floorf.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     s_DrawThemeTextPPIAware @ 0x18017C4BC (s_DrawThemeTextPPIAware.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1805F9A4C (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805FA084 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1805FA344 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1805FA40C (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ @ 0x1805FA66C (-CheckValidity@CompatibleDC@Wrappers@WRL@Microsoft@@QEAAJXZ.c)
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z @ 0x1805FA948 (-MulDiv@CRect@Geometry@@SA-AU12@AEBUtagRECT@@HH@Z.c)
 *     s_AreAeroUpdatesAvailable @ 0x1805FAA9C (s_AreAeroUpdatesAvailable.c)
 *     s_DrawGlyph @ 0x1805FABEC (s_DrawGlyph.c)
 *     s_SetDwmAttributes @ 0x1805FB418 (s_SetDwmAttributes.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805FB8F0 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnDrawItem(HWND hWnd, __int64 a2, __int64 a3, unsigned int a4)
{
  int ScaleFactorForWindow; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // r15
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  HTHEME v10; // rsi
  int v11; // ebx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  int v15; // ebx
  int *v16; // rsi
  HTHEME v17; // r14
  __int64 v18; // rdx
  int v19; // ebx
  __int32 v20; // edi
  int v21; // r14d
  __int32 v22; // esi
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
  int v33; // esi
  int v34; // eax
  int v35; // r14d
  int v36; // ebx
  int v37; // ebx
  void *v38; // rbx
  int v39; // eax
  int v40; // esi
  int v41; // edi
  int v42; // r14d
  int v43; // r14d
  int v44; // r8d
  int v45; // ecx
  int v46; // esi
  int v47; // r14d
  BOOL v48; // eax
  HDC v49; // rcx
  int v50; // esi
  int v51; // edi
  __int64 v52; // r9
  __int64 v53; // r8
  int v54; // ebx
  int v55; // eax
  int v56; // eax
  int v58; // eax
  __int64 v59; // rdx
  int v60; // eax
  float v61; // xmm0_4
  char v62; // [rsp+60h] [rbp-A0h]
  unsigned int iStateId; // [rsp+64h] [rbp-9Ch]
  int nDenominator; // [rsp+68h] [rbp-98h] BYREF
  int yTop; // [rsp+6Ch] [rbp-94h] BYREF
  int v66; // [rsp+70h] [rbp-90h]
  __m128i v67; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v68; // [rsp+90h] [rbp-70h] BYREF
  HTHEME hTheme; // [rsp+98h] [rbp-68h]
  HGDIOBJ h[2]; // [rsp+A0h] [rbp-60h] BYREF
  COLORREF pColor; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pv[4]; // [rsp+B8h] [rbp-48h] BYREF
  int nNumber; // [rsp+BCh] [rbp-44h]
  int hSrc; // [rsp+C0h] [rbp-40h]
  SHSTOCKICONINFO psii; // [rsp+E0h] [rbp-20h] BYREF
  HDC pRect[2]; // [rsp+300h] [rbp+200h] BYREF
  _BYTE v77[46]; // [rsp+310h] [rbp+210h] BYREF
  __int16 v78; // [rsp+33Eh] [rbp+23Eh]
  int v79; // [rsp+340h] [rbp+240h]

  ScaleFactorForWindow = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hWnd,
                             *(HWND *)(a2 + 56),
                             *(unsigned int *)(a2 + 8),
                             a4);
  if ( ContextMenuDataForItem )
  {
    if ( MonitorFromWindow(hWnd, 2u) )
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(hWnd, &v68);
      if ( ScaleFactorForWindow >= 0 )
      {
        if ( *((_BYTE *)ContextMenuDataForItem + 68) )
        {
          v8 = L"DarkMode_ImmersiveStart::Menu";
        }
        else
        {
          v8 = L"LightMode_ImmersiveStart::Menu";
          if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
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
          v12 = *((_DWORD *)ContextMenuDataForItem + 14);
          v13 = 6;
          if ( (v12 & 1) != 0 )
          {
            if ( *((_BYTE *)ContextMenuDataForItem + 69) || (v14 = 2LL, (v12 & 4) != 0) )
              v14 = 6LL;
            *(_DWORD *)(a2 + 44) += DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v14,
                                      hWnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
            v12 = *((_DWORD *)ContextMenuDataForItem + 14);
          }
          if ( (v12 & 2) != 0 )
          {
            if ( !*((_BYTE *)ContextMenuDataForItem + 69) && (v12 & 4) == 0 )
              v13 = 2;
            *(_DWORD *)(a2 + 52) -= DPIToPPIHelpers::ScaleByType(
                                      *((unsigned int *)ContextMenuDataForItem + 15),
                                      v13,
                                      hWnd,
                                      *((unsigned int *)ContextMenuDataForItem + 16));
          }
          if ( (v11 & 4) != 0 )
          {
            if ( (v11 & 1) != 0 && *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
              v15 = 4;
            else
              v15 = 3;
          }
          else if ( (v11 & 1) == 0
                 || !*(_QWORD *)ContextMenuDataForItem
                 || (v15 = 2, !**(_WORD **)ContextMenuDataForItem) )
          {
            v15 = 1;
          }
          iStateId = v15;
          v16 = (int *)(a2 + 40);
          v17 = hTheme;
          ScaleFactorForWindow = DrawThemeBackground(hTheme, *(HDC *)(a2 + 32), 14, v15, (LPCRECT)(a2 + 40), 0LL);
          if ( ScaleFactorForWindow < 0 )
            goto LABEL_87;
          v18 = 2048LL;
          if ( *(_QWORD *)ContextMenuDataForItem && **(_WORD **)ContextMenuDataForItem )
          {
            if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
            {
              v19 = *v16;
              v20 = *(_DWORD *)(a2 + 44);
              v21 = *(_DWORD *)(a2 + 48);
              v22 = *(_DWORD *)(a2 + 52);
              v67.m128i_i32[0] = DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   32LL,
                                   hWnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16))
                               + v19;
              v67.m128i_i32[1] = v20;
              v67.m128i_i32[2] = v21
                               - DPIToPPIHelpers::ScaleByType(
                                   *((unsigned int *)ContextMenuDataForItem + 15),
                                   17LL,
                                   hWnd,
                                   *((unsigned int *)ContextMenuDataForItem + 16));
              v67.m128i_i32[3] = v22;
              v23 = iStateId;
              ScaleFactorForWindow = s_DrawThemeTextPPIAware(
                                       hTheme,
                                       iStateId,
                                       (__int64)hWnd,
                                       a2,
                                       (__int64)ContextMenuDataForItem,
                                       &v67);
              if ( ScaleFactorForWindow < 0 )
                goto LABEL_86;
              v66 = *(_DWORD *)(a2 + 52) - *(_DWORD *)(a2 + 44);
              if ( (yTop & 8) == 0 || *((_QWORD *)ContextMenuDataForItem + 5) )
              {
                if ( *((_DWORD *)ContextMenuDataForItem + 7) == -1 )
                {
                  v38 = (void *)*((_QWORD *)ContextMenuDataForItem + 4);
                  if ( !v38 && ((yTop & 8) == 0 || (v38 = (void *)*((_QWORD *)ContextMenuDataForItem + 5)) == 0LL) )
                  {
                    v38 = (void *)*((_QWORD *)ContextMenuDataForItem + 6);
                    if ( !v38 )
                    {
LABEL_81:
                      if ( (*((_BYTE *)ContextMenuDataForItem + 24) & 0x10) != 0 )
                      {
                        *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                        v51 = *(_DWORD *)(a2 + 48)
                            - DPIToPPIHelpers::ScaleByType(
                                *((unsigned int *)ContextMenuDataForItem + 15),
                                28LL,
                                hWnd,
                                *((unsigned int *)ContextMenuDataForItem + 16));
                        if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                        {
                          v52 = 100LL;
                          v53 = v68;
                        }
                        else
                        {
                          v52 = 96LL;
                          v53 = *((unsigned int *)ContextMenuDataForItem + 16);
                        }
                        *(_OWORD *)pRect = *(_OWORD *)Geometry::CRect::MulDiv(h, pRect, v53, v52);
                        v54 = *(_DWORD *)(a2 + 44);
                        v55 = DPIToPPIHelpers::ScaleByType(
                                *((unsigned int *)ContextMenuDataForItem + 15),
                                16LL,
                                hWnd,
                                *((unsigned int *)ContextMenuDataForItem + 16));
                        v56 = v66 / 2 - v55 / 2;
                        v67.m128i_i32[0] = v51 + LODWORD(pRect[0]);
                        v67.m128i_i32[1] = v54 + v56 + HIDWORD(pRect[0]);
                        v67.m128i_i32[2] = v51 + LODWORD(pRect[1]);
                        v67.m128i_i32[3] = v54 + HIDWORD(pRect[1]) + v56;
                        ScaleFactorForWindow = s_DrawGlyph(
                                                 hWnd,
                                                 16,
                                                 *((_DWORD *)ContextMenuDataForItem + 6),
                                                 v23,
                                                 (__int64)&v67,
                                                 *((_DWORD *)ContextMenuDataForItem + 15));
                      }
                      goto LABEL_86;
                    }
                  }
                  ScaleFactorForWindow = -2147467259;
                  if ( !GetObjectW(v38, 32, pv) )
                    goto LABEL_86;
                  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
                    (Microsoft::WRL::Wrappers::CompatibleDC *)&v67,
                    *(HDC *)(a2 + 32));
                  ScaleFactorForWindow = Microsoft::WRL::Wrappers::CompatibleDC::CheckValidity((Microsoft::WRL::Wrappers::CompatibleDC *)&v67);
                  if ( ScaleFactorForWindow >= 0 )
                  {
                    v39 = DPIToPPIHelpers::ScaleByType(
                            *((unsigned int *)ContextMenuDataForItem + 15),
                            16LL,
                            hWnd,
                            *((unsigned int *)ContextMenuDataForItem + 16));
                    v40 = hSrc;
                    v41 = nNumber;
                    v62 = 0;
                    if ( hSrc > v39 || nNumber > v39 )
                    {
                      v42 = *((_DWORD *)ContextMenuDataForItem + 16);
                      ComputeSystemDPI(&nDenominator, &yTop);
                      if ( nDenominator > v42 )
                      {
                        v62 = 1;
                        v41 = MulDiv(v41, v42, nDenominator);
                        v40 = MulDiv(v40, v42, nDenominator);
                      }
                    }
                    v43 = *(_DWORD *)(a2 + 44);
                    v44 = DPIToPPIHelpers::ScaleByType(
                            *((unsigned int *)ContextMenuDataForItem + 15),
                            16LL,
                            hWnd,
                            *((unsigned int *)ContextMenuDataForItem + 16));
                    if ( v44 > v41 )
                    {
                      v62 = 1;
                      v44 = 2 * v44 - v41;
                    }
                    v45 = (v66 - v40) / 2;
                    yTop = v44 / 2;
                    v46 = v45 + v43 + v40;
                    v47 = v45 + v43;
                    pColor = 0;
                    GetThemeColor(hTheme, 14, iStateId, 3803, &pColor);
                    pRect[0] = (HDC)v67.m128i_i64[1];
                    h[0] = (HGDIOBJ)v67.m128i_i64[1];
                    h[1] = SelectObject((HDC)v67.m128i_i64[1], v38);
                    if ( GetObjectW(v38, 104, v77) == 104 && v78 == 32 && !v79 )
                    {
                      nDenominator = 33488896;
                      v48 = GdiAlphaBlend(
                              *(HDC *)(a2 + 32),
                              yTop,
                              v47,
                              v41,
                              v46 - v47,
                              (HDC)v67.m128i_i64[1],
                              0,
                              0,
                              nNumber,
                              hSrc,
                              (BLENDFUNCTION)33488896);
                    }
                    else
                    {
                      v49 = *(HDC *)(a2 + 32);
                      v50 = v46 - v47;
                      if ( v62 )
                      {
                        SetStretchBltMode(v49, 3);
                        v48 = StretchBlt(
                                *(HDC *)(a2 + 32),
                                yTop,
                                v47,
                                v41,
                                v50,
                                (HDC)v67.m128i_i64[1],
                                0,
                                0,
                                nNumber,
                                hSrc,
                                0xCC0020u);
                      }
                      else
                      {
                        v48 = BitBlt(v49, yTop, v47, v41, v50, (HDC)v67.m128i_i64[1], 0, 0, 0xCC0020u);
                      }
                    }
                    if ( v48 )
                      ScaleFactorForWindow = 0;
                    else
                      ScaleFactorForWindow = ResultFromKnownLastError();
                    SelectObject(pRect[0], h[1]);
                  }
                  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v67);
LABEL_79:
                  if ( ScaleFactorForWindow >= 0 )
                    goto LABEL_80;
LABEL_86:
                  v16 = (int *)(a2 + 40);
LABEL_87:
                  ExcludeClipRect(
                    *(HDC *)(a2 + 32),
                    *v16,
                    *(_DWORD *)(a2 + 44),
                    *(_DWORD *)(a2 + 48),
                    *(_DWORD *)(a2 + 52));
                  CloseThemeData(hTheme);
                  return (unsigned int)ScaleFactorForWindow;
                }
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                {
                  v29 = 100LL;
                  v30 = v68;
                }
                else
                {
                  v29 = 96LL;
                  v30 = *((unsigned int *)ContextMenuDataForItem + 16);
                }
                *(_OWORD *)pRect = *(_OWORD *)Geometry::CRect::MulDiv(h, pRect, v30, v29);
                v31 = *(_DWORD *)(a2 + 44);
                v32 = v66 / 2
                    - (int)DPIToPPIHelpers::ScaleByType(
                             *((unsigned int *)ContextMenuDataForItem + 15),
                             16LL,
                             hWnd,
                             *((unsigned int *)ContextMenuDataForItem + 16))
                    / 2;
                v33 = v31 + v32 + HIDWORD(pRect[1]);
                yTop = v31 + HIDWORD(pRect[0]) + v32;
                if ( *((_DWORD *)ContextMenuDataForItem + 15) )
                {
                  v36 = (int)pRect[1];
                  v35 = (int)pRect[0];
                }
                else
                {
                  v34 = (int)DPIToPPIHelpers::ScaleByType(
                               0LL,
                               16LL,
                               hWnd,
                               *((unsigned int *)ContextMenuDataForItem + 16))
                      / 2;
                  v35 = v34 + LODWORD(pRect[0]);
                  v36 = v34 + LODWORD(pRect[1]);
                }
                memset_0(&psii.cbSize + 1, 0, 0x21CuLL);
                psii.cbSize = 544;
                v37 = v36 - v35;
                if ( SHGetStockIconInfo(*((SHSTOCKICONID *)ContextMenuDataForItem + 7), (v37 < 24) + 256, &psii) < 0 )
                  goto LABEL_80;
                if ( DrawIconEx(*(HDC *)(a2 + 32), v35, yTop, psii.hIcon, v37, v33 - yTop, 0, 0LL, 3u) )
                {
                  ScaleFactorForWindow = 0;
LABEL_80:
                  v23 = iStateId;
                  goto LABEL_81;
                }
                Error = ResultFromKnownLastError();
              }
              else
              {
                *(__m128i *)pRect = _mm_load_si128((const __m128i *)&_xmm);
                if ( *((_DWORD *)ContextMenuDataForItem + 15) == 1 )
                {
                  v24 = 100LL;
                  v25 = v68;
                }
                else
                {
                  v24 = 96LL;
                  v25 = *((unsigned int *)ContextMenuDataForItem + 16);
                }
                *(_OWORD *)pRect = *(_OWORD *)Geometry::CRect::MulDiv(h, pRect, v25, v24);
                v26 = *(_DWORD *)(a2 + 44);
                v27 = v66 / 2
                    - (int)DPIToPPIHelpers::ScaleByType(
                             *((unsigned int *)ContextMenuDataForItem + 15),
                             16LL,
                             hWnd,
                             *((unsigned int *)ContextMenuDataForItem + 16))
                    / 2;
                HIDWORD(pRect[1]) += v26 + v27;
                HIDWORD(pRect[0]) += v26 + v27;
                *(_OWORD *)h = *(_OWORD *)pRect;
                Error = s_DrawGlyph(
                          hWnd,
                          11,
                          *((_DWORD *)ContextMenuDataForItem + 6),
                          iStateId,
                          (__int64)h,
                          *((_DWORD *)ContextMenuDataForItem + 15));
              }
              ScaleFactorForWindow = Error;
              goto LABEL_79;
            }
          }
          else if ( *((_DWORD *)ContextMenuDataForItem + 6) != 2048 )
          {
            goto LABEL_87;
          }
          pRect[0] = *(HDC *)v16;
          pRect[1] = *(HDC *)(a2 + 48);
          LOBYTE(v18) = 1;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_HVCZMTest>::GetImpl'::`2'::impl,
            v18);
          if ( !(unsigned __int8)s_AreAeroUpdatesAvailable() )
          {
            v58 = DPIToPPIHelpers::ScaleByType(
                    *((unsigned int *)ContextMenuDataForItem + 15),
                    8LL,
                    hWnd,
                    *((unsigned int *)ContextMenuDataForItem + 16));
            LODWORD(pRect[0]) += v58;
            LODWORD(pRect[1]) -= v58;
          }
          if ( *((_BYTE *)ContextMenuDataForItem + 69)
            || (v59 = 7LL, (*((_BYTE *)ContextMenuDataForItem + 56) & 4) != 0) )
          {
            v59 = 9LL;
          }
          v60 = DPIToPPIHelpers::ScaleByType(
                  *((unsigned int *)ContextMenuDataForItem + 15),
                  v59,
                  hWnd,
                  *((unsigned int *)ContextMenuDataForItem + 16));
          v61 = floorf((double)(v60 - 5) * 0.5);
          HIDWORD(pRect[0]) += (int)v61;
          --HIDWORD(pRect[1]);
          DrawThemeBackground(v17, *(HDC *)(a2 + 32), 15, v15, (LPCRECT)pRect, 0LL);
          goto LABEL_87;
        }
      }
    }
  }
  return (unsigned int)ScaleFactorForWindow;
}
