/*
 * XREFs of ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C36E0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x1802C0E04 (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 *     ?DestroyThemeData@CRunDlg@@AEAAXXZ @ 0x1802C142C (-DestroyThemeData@CRunDlg@@AEAAXXZ.c)
 *     ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1802C14E8 (-DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?ExitRunDlg@CRunDlg@@AEAAXH@Z @ 0x1802C1AD4 (-ExitRunDlg@CRunDlg@@AEAAXH@Z.c)
 *     ?InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C1F84 (-InitRunDlg2@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C2120 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1802C25A8 (-InitThemeData@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1802C2654 (-MRUSelChange@@YAXPEAUHWND__@@@Z.c)
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x1802C2E30 (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     EnableOKButtonFromID @ 0x18059B6EC (EnableOKButtonFromID.c)
 *     SetModeBias @ 0x18059E808 (SetModeBias.c)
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
  unsigned __int64 v19; // rbp
  LPARAM v20; // rcx
  __int64 v21; // rdx
  HWND v22; // rax
  HMODULE ModuleHandleW; // rax
  HICON IconW; // rax
  HWND DlgItem; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-48h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
    return 1LL;
  v11 = v10 - 13;
  if ( !v11 )
  {
    v28 = *(_DWORD *)(WindowLongPtrW + 64);
    if ( (v28 & 2) == 0 && *(char *)(v9 + 56) >= 0 )
    {
      *(_DWORD *)(v9 + 64) = v28 | 2;
      PostMessageW(hWnd, 0x8000u, 0LL, 0LL);
    }
    if ( *(_QWORD *)(v9 + 72) )
    {
      BeginPaint(hWnd, &Paint);
      CRunDlg::DrawBackground((CRunDlg *)v9, hWnd, Paint.hdc);
      EndPaint(hWnd, &Paint);
      return 1LL;
    }
    return 0LL;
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
        v26,
        &Shell32_RunFileDlgDisplayed_Info,
        v27,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v30);
    return 0LL;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( (unsigned __int16)a3 == 1 )
    {
      v22 = GetDlgItem(hWnd, 12298);
      if ( !SendMessageW(v22, 0x100u, 0xDuLL, 1835009LL) )
        return 1LL;
      if ( !CRunDlg::OKPushed((CRunDlg *)v9) )
      {
        if ( (*(_BYTE *)(v9 + 56) & 0x20) != 0 )
          return 1LL;
        g_bCheckRunInSep = 0;
        goto LABEL_25;
      }
      v21 = 1LL;
    }
    else
    {
      if ( (unsigned __int16)a3 != 2 )
      {
        switch ( (unsigned __int16)a3 )
        {
          case 9u:
            return 1LL;
          case 0x3000u:
            CRunDlg::BrowsePushed((CRunDlg *)WindowLongPtrW);
            break;
          case 0x300Au:
            v19 = (unsigned __int64)a3 >> 16;
            if ( (unsigned __int16)v19 != 1 )
            {
              switch ( (unsigned __int16)v19 )
              {
                case 3u:
                  v20 = 1LL;
                  break;
                case 4u:
                  v20 = 0LL;
                  break;
                case 5u:
                case 9u:
                  EnableOKButtonFromID(hWnd);
                  goto LABEL_25;
                default:
                  return 1LL;
              }
              SetModeBias(v20);
              return 1LL;
            }
            MRUSelChange(hWnd);
            break;
          default:
            return 0LL;
        }
LABEL_25:
        if ( g_hCheckNow )
          SetEvent(g_hCheckNow);
        return 1LL;
      }
      v21 = 0LL;
    }
    CRunDlg::ExitRunDlg((HWND *)v9, v21);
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
        v16 = GetDlgItem(hWnd, 12298);
        Window = GetWindow(v16, 5u);
        SHAutoComplete(Window, 0x17u);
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
