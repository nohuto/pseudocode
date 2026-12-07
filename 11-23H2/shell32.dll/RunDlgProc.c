/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z
 *     ?OKPushed@CRunDlg@@AEAAHXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete
 *     EnableOKButtonFromID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SetModeBias
 */

__int64 __fastcall RunDlgProc(HWND hWnd, int a2, HDC a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r8
  int *v10; // r9
  LONG_PTR v11; // rbx
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  HWND v18; // rax
  HWND Window; // rax
  HWND v21; // rax
  HWND v22; // rax
  unsigned __int64 v23; // rbp
  LPARAM v24; // rcx
  int v25; // edx
  HWND v26; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // eax
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v34; // [rsp+80h] [rbp-48h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v11 = WindowLongPtrW;
  v12 = a2 - 2;
  if ( !v12 )
  {
    return 1LL;
  }
  v13 = v12 - 13;
  if ( !v13 )
  {
    v32 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v32 & 2) == 0 && *(char *)(v11 + 56) >= 0 )
    {
      *(_DWORD *)(v11 + 64) = v32 | 2;
      PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v11 + 72) )
    {
      return 0LL;
    }
    BeginPaint(hWnd, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v11, hWnd, Paint.hdc);
    EndPaint(hWnd, &Paint);
    return 1LL;
  }
  v14 = v13 - 257;
  if ( !v14 )
  {
    ModuleHandleW = GetModuleHandleW(L"SHELL32");
    IconW = LoadIconW(ModuleHandleW, (LPCWSTR)0xA0);
    SendMessageW(hWnd, 0x80u, 0LL, (LPARAM)IconW);
    *(_DWORD *)(a4 + 64) &= ~1u;
    *(_QWORD *)(a4 + 16) = hWnd;
    CRunDlg::InitRunDlg((CRunDlg *)a4, hWnd);
    SetForegroundWindow(hWnd);
    DlgItem = GetDlgItem(hWnd, 12298);
    SetFocus(DlgItem);
    CRunDlg::InitRunDlg2((LPDROPTARGET)a4, hWnd);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v30, &Shell32_RunFileDlgDisplayed_Info, v31, 1u, &v34);
    }
    return 0LL;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v26 = GetDlgItem(hWnd, 12298);
      if ( !SendMessageW(v26, 0x100u, 0xDuLL, 1835009LL) )
      {
        return 1LL;
      }
      if ( !CRunDlg::OKPushed((CRunDlg *)v11) )
      {
        if ( (*(_BYTE *)(v11 + 56) & 0x20) == 0 )
        {
          g_bCheckRunInSep = 0;
          goto LABEL_27;
        }
        return 1LL;
      }
      v25 = 1;
    }
    else
    {
      if ( (unsigned __int16)a3 != 2 )
      {
        if ( (unsigned __int16)a3 != 9 )
        {
          if ( (unsigned __int16)a3 == 12288 )
          {
            CRunDlg::BrowsePushed((CRunDlg *)WindowLongPtrW);
            goto LABEL_27;
          }
          if ( (unsigned __int16)a3 != 12298 )
          {
            return 0LL;
          }
          v23 = (unsigned __int64)a3 >> 16;
          switch ( (unsigned __int16)v23 )
          {
            case 1u:
              MRUSelChange(hWnd);
              goto LABEL_27;
            case 3u:
              v24 = 1LL;
              break;
            case 4u:
              v24 = 0LL;
              break;
            case 5u:
            case 9u:
              EnableOKButtonFromID(hWnd, 12298);
LABEL_27:
              if ( g_hCheckNow )
              {
                SetEvent(g_hCheckNow);
              }
              return 1LL;
            default:
              return 1LL;
          }
          SetModeBias(v24);
        }
        return 1LL;
      }
      v25 = 0;
    }
    CRunDlg::ExitRunDlg((HWND *)v11, v25, v9, v10);
    return 1LL;
  }
  v16 = v15 - 39;
  if ( v16 )
  {
    v17 = v16 - 482;
    if ( v17 )
    {
      if ( v17 == 31974 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl) )
        {
          v18 = GetDlgItem(hWnd, 12298);
          Window = GetWindow(v18, 5u);
          anonymous_namespace_::CreateAndInitializeAutoComplete((__int64)Window);
        }
        else
        {
          v21 = GetDlgItem(hWnd, 12298);
          v22 = GetWindow(v21, 5u);
          SHAutoComplete(v22, 0x17u);
        }
        return 1LL;
      }
    }
    else
    {
      CRunDlg::DestroyThemeData((HTHEME *)WindowLongPtrW);
      CRunDlg::InitThemeData((CRunDlg *)v11, hWnd);
    }
    return 0LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
  {
    return 0LL;
  }
  SetBkMode(a3, 1);
  return *(_QWORD *)(v11 + 80);
}
