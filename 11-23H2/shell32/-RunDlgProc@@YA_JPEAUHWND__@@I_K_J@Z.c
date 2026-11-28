/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _anonymous_namespace_::CreateAndInitializeAutoComplete @ 0x180112FD4 (_anonymous_namespace_--CreateAndInitializeAutoComplete.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x180114DDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180319938 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x180319FC4 (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x18031A088 (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x18031A674 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031AC08 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031ADA4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x18031B280 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x18031B38C (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x18031BB94 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     EnableOKButtonFromID @ 0x1806486BC (EnableOKButtonFromID.c)
 *     SetModeBias @ 0x180649DE4 (SetModeBias.c)
 */

__int64 __fastcall RunDlgProc(HWND hWnd, int a2, HDC a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int v13; // edi
  int v14; // edi
  int v15; // edi
  HWND v16; // rax
  HWND Window; // rax
  HWND v19; // rax
  HWND v20; // rax
  unsigned __int64 v21; // rbp
  LPARAM v22; // rcx
  __int64 v23; // rdx
  HWND v24; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // eax
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v32[16]; // [rsp+80h] [rbp-48h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
    return 1LL;
  v11 = v10 - 13;
  if ( !v11 )
  {
    v30 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v30 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v30 | 2;
      PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    }
    if ( !*(_QWORD *)(v9 + 72) )
      return 0LL;
    BeginPaint(hWnd, &Paint);
    CRunDlg::DrawBackground((CRunDlg *)v9, hWnd, Paint.hdc);
    EndPaint(hWnd, &Paint);
    return 1LL;
  }
  v12 = v11 - 257;
  if ( !v12 )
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
      McGenEventWrite_EtwEventWriteTransfer(
        v28,
        &Shell32_RunFileDlgDisplayed_Info,
        v29,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v32);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v24 = GetDlgItem(hWnd, 12298);
      if ( !SendMessageW(v24, 0x100u, 0xDuLL, 1835009LL) )
        return 1LL;
      if ( !CRunDlg::OKPushed((CRunDlg *)v9) )
      {
        if ( (*(_BYTE *)(v9 + 56) & 0x20) == 0 )
        {
          g_bCheckRunInSep = 0;
          goto LABEL_27;
        }
        return 1LL;
      }
      v23 = 1LL;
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
            return 0LL;
          v21 = (unsigned __int64)a3 >> 16;
          switch ( (unsigned __int16)v21 )
          {
            case 1u:
              MRUSelChange(hWnd);
              goto LABEL_27;
            case 3u:
              v22 = 1LL;
              break;
            case 4u:
              v22 = 0LL;
              break;
            case 5u:
            case 9u:
              EnableOKButtonFromID(hWnd);
LABEL_27:
              if ( g_hCheckNow )
                SetEvent(g_hCheckNow);
              return 1LL;
            default:
              return 1LL;
          }
          SetModeBias(v22);
        }
        return 1LL;
      }
      v23 = 0LL;
    }
    CRunDlg::ExitRunDlg((HWND *)v9, v23);
    return 1LL;
  }
  v14 = v13 - 39;
  if ( v14 )
  {
    v15 = v14 - 482;
    if ( v15 )
    {
      if ( v15 == 31974 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl) )
        {
          v16 = GetDlgItem(hWnd, 12298);
          Window = GetWindow(v16, 5u);
          anonymous_namespace_::CreateAndInitializeAutoComplete((__int64)Window);
        }
        else
        {
          v19 = GetDlgItem(hWnd, 12298);
          v20 = GetWindow(v19, 5u);
          SHAutoComplete(v20, 0x17u);
        }
        return 1LL;
      }
    }
    else
    {
      CRunDlg::DestroyThemeData((HTHEME *)WindowLongPtrW);
      CRunDlg::InitThemeData((CRunDlg *)v9, hWnd);
    }
    return 0LL;
  }
  if ( !*(_QWORD *)(WindowLongPtrW + 72) )
    return 0LL;
  SetBkMode(a3, 1);
  return *(_QWORD *)(v9 + 80);
}
