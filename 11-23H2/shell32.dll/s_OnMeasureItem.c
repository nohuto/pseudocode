/*
 * XREFs of s_OnMeasureItem
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  HWND v4; // rsi
  signed int Error; // edi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v7; // r14
  const WCHAR *v8; // rdx
  int v9; // edx
  HWND WindowW; // rax
  HWND v11; // rbx
  LONG WindowLongW; // eax
  HFONT v13; // rax
  HFONT v14; // rbx
  HDC v15; // rsi
  HGDIOBJ v16; // rdi
  int v17; // eax
  int v18; // ebx
  int v19; // eax
  double v20; // xmm0_8
  int v21; // ebx
  int v22; // edx
  LOGFONTW *pFont; // [rsp+28h] [rbp-D8h]
  HRESULT ThemeTextExtentPPI; // [rsp+74h] [rbp-8Ch]
  int v27; // [rsp+74h] [rbp-8Ch]
  HTHEME hTheme; // [rsp+78h] [rbp-88h]
  tagRECT v30; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v31[8]; // [rsp+98h] [rbp-68h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-60h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  int pvParam; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v35[220]; // [rsp+114h] [rbp+14h] BYREF
  LOGFONTW v36; // [rsp+1F0h] [rbp+F0h]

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
      {
        v8 = L"ImmersiveStart::Menu";
      }
    }
    hTheme = OpenThemeData(0LL, v8);
    if ( hTheme )
    {
      if ( !MonitorFromWindow(v4, 2u) )
      {
LABEL_55:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v7 + 6) == 2048 )
      {
        if ( *((_BYTE *)v7 + 69) || (v9 = 7, (*((_BYTE *)v7 + 56) & 4) != 0) )
        {
          v9 = 9;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v9, v4, *((_DWORD *)v7 + 16));
        goto LABEL_55;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v11 = WindowW;
      if ( !WindowW )
      {
LABEL_43:
        if ( (*((_BYTE *)v7 + 56) & 1) != 0 )
        {
          if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v22 = 6;
            v21 = 2;
          }
          else
          {
            v21 = 2;
            v22 = 2;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v22, v4, *((_DWORD *)v7 + 16));
        }
        else
        {
          v21 = 2;
        }
        if ( (*((_BYTE *)v7 + 56) & 2) != 0 )
        {
          if ( *((_BYTE *)v7 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v21 = 6;
          }
          *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v21, v4, *((_DWORD *)v7 + 16));
        }
        goto LABEL_55;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
      {
        SetWindowLongW(v11, -20, WindowLongW | 0x400000);
      }
      v30 = 0LL;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v31, v11);
      if ( !hdc
        || (memset_0(v35, 0, 0x1F4uLL), pvParam = 504, !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0))
        && (Error = ResultFromKnownLastError(), Error < 0) )
      {
LABEL_42:
        Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v31);
        goto LABEL_43;
      }
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        lf = v36;
        goto LABEL_27;
      }
      if ( v36.lfHeight <= 0 )
      {
        if ( v36.lfHeight < lf.lfHeight )
        {
LABEL_25:
          lf.lfHeight = v36.lfHeight;
        }
      }
      else if ( v36.lfHeight > lf.lfHeight )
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
                               (__int64)hwnd,
                               *((_DWORD *)v7 + 15),
                               (__int64)v7 + 64,
                               hTheme,
                               hdc,
                               (__int64)pFont,
                               1,
                               *(const WCHAR **)v7,
                               *((_QWORD *)v7 + 1),
                               36,
                               0LL,
                               0LL,
                               &v30);
        SelectObject(v15, v16);
        Error = ThemeTextExtentPPI;
        v4 = hwnd;
      }
      else
      {
        Error = -2147467259;
      }
      if ( v14 )
      {
        DeleteObject(v14);
      }
      if ( Error >= 0 )
      {
        v17 = v30.bottom - v30.top;
        if ( v30.bottom - v30.top == 13 )
        {
          v17 = 12;
        }
        v27 = v17;
        v18 = v30.right - v30.left;
        *(_DWORD *)(a2 + 12) = v18 + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), 93, v4, *((_DWORD *)v7 + 16));
        if ( (*((_BYTE *)v7 + 56) & 4) != 0 )
        {
          v19 = 36;
        }
        else
        {
          if ( *((_BYTE *)v7 + 69) )
          {
            v20 = DOUBLE_24_0;
          }
          else
          {
            v20 = DOUBLE_14_0;
          }
          v19 = (int)v20;
        }
        *(_DWORD *)(a2 + 16) = v27 + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v19, v4, *((_DWORD *)v7 + 16));
      }
      goto LABEL_42;
    }
  }
  return (unsigned int)Error;
}
