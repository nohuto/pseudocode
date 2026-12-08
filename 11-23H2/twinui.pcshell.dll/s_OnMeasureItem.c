/*
 * XREFs of s_OnMeasureItem
 * Callers:
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 * Callees:
 *     ??0ClientDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHWND__@@@Z
 *     ??1ClientDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_OnMeasureItem(HWND hwnd, __int64 a2, char a3)
{
  HWND v4; // rdi
  signed int Error; // r12d
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  struct ContextMenuRenderingData *v7; // r14
  const WCHAR *v8; // rdx
  unsigned int v9; // esi
  unsigned int v10; // edx
  HWND WindowW; // rax
  HWND v12; // rbx
  LONG WindowLongW; // eax
  HFONT v14; // rax
  HFONT v15; // rbx
  HDC v16; // rsi
  HGDIOBJ v17; // rdi
  LONG v18; // esi
  LONG v19; // ebx
  struct ContextMenuRenderingData *v20; // rbx
  unsigned int v21; // edx
  double v22; // xmm0_8
  unsigned int v23; // edx
  LOGFONTW *pFont; // [rsp+28h] [rbp-D8h]
  HTHEME hTheme; // [rsp+80h] [rbp-80h]
  tagRECT v29; // [rsp+88h] [rbp-78h] BYREF
  char v30[8]; // [rsp+98h] [rbp-68h] BYREF
  HDC hdc; // [rsp+A0h] [rbp-60h]
  LOGFONTW lf; // [rsp+B0h] [rbp-50h] BYREF
  int pvParam; // [rsp+110h] [rbp+10h] BYREF
  char v34[220]; // [rsp+114h] [rbp+14h] BYREF
  LOGFONTW v35; // [rsp+1F0h] [rbp+F0h]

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
      v9 = 2;
      if ( !MonitorFromWindow(v4, 2u) )
      {
LABEL_53:
        CloseThemeData(hTheme);
        return (unsigned int)Error;
      }
      if ( *((_DWORD *)v7 + 6) == 2048 )
      {
        if ( *((_BYTE *)v7 + 69) || (v10 = 7, (*((_BYTE *)v7 + 56) & 4) != 0) )
        {
          v10 = 9;
        }
        *(_DWORD *)(a2 + 16) = DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v10, v4, *((_DWORD *)v7 + 16));
        goto LABEL_53;
      }
      WindowW = FindWindowW(L"#32768", 0LL);
      v12 = WindowW;
      if ( !WindowW )
      {
        v20 = v7;
        goto LABEL_43;
      }
      WindowLongW = GetWindowLongW(WindowW, -20);
      if ( a3 && (WindowLongW & 0x400000) == 0 )
      {
        SetWindowLongW(v12, -20, WindowLongW | 0x400000);
      }
      v29 = 0LL;
      Microsoft::WRL::Wrappers::ClientDC::ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v30, v12);
      if ( !hdc )
      {
        goto LABEL_40;
      }
      memset_0(v34, 0, 0x1F4uLL);
      pvParam = 504;
      if ( !SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
          goto LABEL_40;
        }
      }
      if ( GetThemeFont(hTheme, 0LL, 27, 0, 210, &lf) < 0 )
      {
        lf = v35;
      }
      else
      {
        if ( v35.lfHeight <= 0 )
        {
          if ( v35.lfHeight >= lf.lfHeight )
          {
            goto LABEL_27;
          }
        }
        else if ( v35.lfHeight <= lf.lfHeight )
        {
          goto LABEL_27;
        }
        lf.lfHeight = v35.lfHeight;
      }
LABEL_27:
      v14 = CreateFontIndirectW(&lf);
      v15 = v14;
      if ( v14 )
      {
        v16 = hdc;
        v17 = SelectObject(hdc, v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((PROPVARIANT *)v7);
        Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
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
                  &v29);
        SelectObject(v16, v17);
        DeleteObject(v15);
        v4 = hwnd;
        if ( Error >= 0 )
        {
          v18 = v29.bottom - v29.top;
          if ( v29.bottom - v29.top == 13 )
          {
            v18 = 12;
          }
          v19 = v29.right - v29.left;
          *(_DWORD *)(a2 + 12) = v19
                               + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), 0x5Du, hwnd, *((_DWORD *)v7 + 16));
          v20 = v7;
          if ( (*((_BYTE *)v7 + 56) & 4) != 0 )
          {
            v21 = 36;
          }
          else
          {
            if ( *((_BYTE *)v7 + 69) )
            {
              v22 = DOUBLE_24_0;
            }
            else
            {
              v22 = DOUBLE_14_0;
            }
            v21 = (int)v22;
          }
          *(_DWORD *)(a2 + 16) = v18
                               + DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v21, hwnd, *((_DWORD *)v7 + 16));
          v9 = 2;
          goto LABEL_41;
        }
        v9 = 2;
      }
      else
      {
        Error = -2147467259;
      }
LABEL_40:
      v20 = v7;
LABEL_41:
      Microsoft::WRL::Wrappers::ClientDC::~ClientDC((Microsoft::WRL::Wrappers::ClientDC *)v30);
LABEL_43:
      if ( (*((_BYTE *)v7 + 56) & 1) != 0 )
      {
        if ( *((_BYTE *)v20 + 69) || (v23 = 2, (*((_BYTE *)v7 + 56) & 4) != 0) )
        {
          v23 = 6;
        }
        *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v23, v4, *((_DWORD *)v7 + 16));
      }
      if ( (*((_BYTE *)v7 + 56) & 2) != 0 )
      {
        if ( *((_BYTE *)v20 + 69) || (*((_BYTE *)v7 + 56) & 4) != 0 )
        {
          v9 = 6;
        }
        *(_DWORD *)(a2 + 16) += DPIToPPIHelpers::ScaleByType(*((_DWORD *)v7 + 15), v9, v4, *((_DWORD *)v7 + 16));
      }
      goto LABEL_53;
    }
  }
  return (unsigned int)Error;
}
