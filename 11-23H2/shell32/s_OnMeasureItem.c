/*
 * XREFs of s_OnMeasureItem @ 0x1806AD100
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1801E31D4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1801E2AE6 (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x1801E30FE (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1806ABEA8 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1806AD5A0 (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1806AD790 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  HWND v4; // rsi
  signed int Error; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v7; // r14
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  HWND WindowW; // rax
  HWND v11; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rax
  HFONT v14; // rbx
  HDC v15; // rsi
  HGDIOBJ v16; // rdi
  unsigned int v17; // eax
  double v18; // xmm0_8
  unsigned int v19; // ebx
  __int64 v20; // rdx
  signed int ThemeTextExtentPPI; // [rsp+74h] [rbp-8Ch]
  HTHEME hTheme; // [rsp+78h] [rbp-88h]
  _BYTE v26[8]; // [rsp+98h] [rbp-68h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-60h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  int pvParam; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v30[220]; // [rsp+114h] [rbp+14h] BYREF
  LOGFONTW v31; // [rsp+1F0h] [rbp+F0h]

  v4 = hwnd;
  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  v7 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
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
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      if ( !MonitorFromWindow(v4, 2u) )
      {
LABEL_53:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v7 + 6) == 2048 )
      {
        if ( *((_BYTE *)v7 + 69) || (v9 = 7LL, (*((_BYTE *)v7 + 56) & 4) != 0) )
          v9 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v7 + 15),
                                 v9,
                                 v4,
                                 *((unsigned int *)v7 + 16));
        goto LABEL_53;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v11 = WindowW;
      if ( !WindowW )
      {
LABEL_41:
        if ( (*((_BYTE *)v7 + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v20 = 6LL;
            v19 = 2;
          }
          else
          {
            v19 = 2;
            v20 = 2LL;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v7 + 15),
                                    v20,
                                    v4,
                                    *((unsigned int *)v7 + 16));
        }
        else
        {
          v19 = 2;
        }
        if ( (*((_BYTE *)v7 + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
            v19 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v7 + 15),
                                    v19,
                                    v4,
                                    *((unsigned int *)v7 + 16));
        }
        goto LABEL_53;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v11, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v26, v11);
      if ( !hdc
        || (memset_0(v30, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_40:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v26);
        goto LABEL_41;
      }
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        lf = v31;
        goto LABEL_27;
      }
      if ( v31.lfHeight <= 0 )
      {
        if ( v31.lfHeight < lf.lfHeight )
LABEL_25:
          lf.lfHeight = v31.lfHeight;
      }
      else if ( v31.lfHeight > lf.lfHeight )
      {
        goto LABEL_25;
      }
LABEL_27:
      v13 = CreateFontIndirectW(&lf);
      v14 = v13;
      if ( v13 )
      {
        v15 = hdc;
        v16 = SelectObject(hdc, v13);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v7);
        ThemeTextExtentPPI = DPIToPPIHelpers::GetThemeTextExtentPPI(
                               hwnd,
                               *((unsigned int *)v7 + 15),
                               (char *)v7 + 64,
                               hTheme,
                               hdc);
        SelectObject(v15, v16);
        Error = ThemeTextExtentPPI;
        v4 = hwnd;
      }
      else
      {
        Error = -2147467259;
      }
      if ( v14 )
        DeleteObject(v14);
      if ( Error >= 0 )
      {
        *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v7 + 15),
                                 93LL,
                                 v4,
                                 *((unsigned int *)v7 + 16));
        if ( (*((_BYTE *)v7 + 56) & 4) != 0 )
        {
          v17 = 36;
        }
        else
        {
          if ( *((_BYTE *)v7 + 69) )
            v18 = DOUBLE_24_0;
          else
            v18 = DOUBLE_14_0;
          v17 = (int)v18;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v7 + 15),
                                 v17,
                                 v4,
                                 *((unsigned int *)v7 + 16));
      }
      goto LABEL_40;
    }
  }
  return (unsigned int)Error;
}
