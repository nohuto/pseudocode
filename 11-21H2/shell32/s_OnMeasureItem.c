/*
 * XREFs of s_OnMeasureItem @ 0x1805FAFD4
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805FAACC (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z @ 0x18017C44E (--0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z.c)
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z @ 0x1805F9A4C (-GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND_.c)
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1805FA3D8 (--1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805FB6BC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z @ 0x1805FB8F0 (-ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  signed int Error; // r12d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v8; // r14
  const WCHAR *v9; // rdx
  unsigned int v10; // edi
  __int64 v11; // rdx
  HWND WindowW; // rax
  HWND v13; // rbx
  LONG WindowLongW; // eax
  HFONT v15; // rax
  HFONT v16; // rbx
  HDC v17; // rsi
  HGDIOBJ v18; // rdi
  __int64 v19; // rdx
  double v20; // xmm0_8
  int v21; // eax
  __int64 v22; // rdx
  HTHEME hTheme; // [rsp+70h] [rbp-90h]
  _BYTE v25[8]; // [rsp+88h] [rbp-78h] BYREF
  HDC hdc; // [rsp+90h] [rbp-70h]
  LOGFONTW lf; // [rsp+A0h] [rbp-60h] BYREF
  int pvParam; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v29[220]; // [rsp+104h] [rbp+4h] BYREF
  LOGFONTW v30; // [rsp+1E0h] [rbp+E0h]

  Error = -2147418113;
  ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(
                             hwnd,
                             *(HWND *)(a2 + 24),
                             *(_DWORD *)(a2 + 8));
  v8 = ContextMenuDataForItem;
  if ( ContextMenuDataForItem )
  {
    if ( *((_BYTE *)ContextMenuDataForItem + 68) )
    {
      v9 = L"DarkMode_ImmersiveStart::Menu";
    }
    else
    {
      v9 = L"LightMode_ImmersiveStart::Menu";
      if ( !*((_BYTE *)ContextMenuDataForItem + 69) )
        v9 = L"ImmersiveStart::Menu";
    }
    hTheme = OpenThemeData(0LL, v9);
    if ( hTheme )
    {
      v10 = 2;
      if ( !MonitorFromWindow(hwnd, 2u) )
      {
LABEL_51:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v8 + 6) == 2048 )
      {
        if ( *((_BYTE *)v8 + 69) || (v11 = 7LL, (*((_BYTE *)v8 + 56) & 4) != 0) )
          v11 = 9LL;
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v8 + 15),
                                 v11,
                                 hwnd,
                                 *((unsigned int *)v8 + 16));
        goto LABEL_51;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v13 = WindowW;
      if ( !WindowW )
      {
LABEL_41:
        v21 = *((_DWORD *)v8 + 14);
        if ( (v21 & 1) != 0 )
        {
          if ( *((_BYTE *)v8 + 69) || (v22 = 2LL, (v21 & 4) != 0) )
            v22 = 6LL;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v8 + 15),
                                    v22,
                                    hwnd,
                                    *((unsigned int *)v8 + 16));
          v21 = *((_DWORD *)v8 + 14);
        }
        if ( (v21 & 2) != 0 )
        {
          if ( *((_BYTE *)v8 + 69) || (v21 & 4) != 0 )
            v10 = 6;
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(
                                    *((unsigned int *)v8 + 15),
                                    v10,
                                    hwnd,
                                    *((unsigned int *)v8 + 16));
        }
        goto LABEL_51;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
        SetWindowLongW(v13, -20, WindowLongW | 0x400000);
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v25, v13);
      if ( !hdc
        || (memset_0(v29, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_40:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v25);
        goto LABEL_41;
      }
      if ( GetThemeFont(hTheme, 0LL, 14, 0, 210, &lf) < 0 )
      {
        lf = v30;
        goto LABEL_27;
      }
      if ( v30.lfHeight <= 0 )
      {
        if ( v30.lfHeight < lf.lfHeight )
LABEL_25:
          lf.lfHeight = v30.lfHeight;
      }
      else if ( v30.lfHeight > lf.lfHeight )
      {
        goto LABEL_25;
      }
LABEL_27:
      v15 = CreateFontIndirectW(&lf);
      v16 = v15;
      if ( v15 )
      {
        v17 = hdc;
        v18 = SelectObject(hdc, v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(v8);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(hwnd, *((unsigned int *)v8 + 15), (char *)v8 + 64, hTheme, hdc);
        SelectObject(v17, v18);
        v10 = 2;
      }
      else
      {
        Error = -2147467259;
      }
      if ( v16 )
        DeleteObject(v16);
      if ( Error >= 0 )
      {
        *(_DWORD *)(a2 + 12) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v8 + 15),
                                 93LL,
                                 hwnd,
                                 *((unsigned int *)v8 + 16));
        if ( (*((_BYTE *)v8 + 56) & 4) != 0 )
        {
          v19 = 36LL;
        }
        else
        {
          if ( *((_BYTE *)v8 + 69) )
            v20 = DOUBLE_24_0;
          else
            v20 = DOUBLE_14_0;
          v19 = (unsigned int)(int)v20;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(
                                 *((unsigned int *)v8 + 15),
                                 v19,
                                 hwnd,
                                 *((unsigned int *)v8 + 16));
      }
      goto LABEL_40;
    }
  }
  return (unsigned int)Error;
}
