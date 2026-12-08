/*
 * XREFs of ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _SaveLinkWithElevation
 *     memset_0
 *     SetPathWordBreakProc
 *     SHFusionDialogBoxParam
 */

__int64 __fastcall _LinkDlgProc(HWND hWnd, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // r8
  UINT v10; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v14; // rax
  HWND Parent; // rax
  HWND v16; // rax
  LONG_PTR v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  HWND DlgItem; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  HWND v24; // rax
  PropSheetAccAnnotation *v25; // rax
  LONG_PTR v26; // r8
  void *v27; // rcx
  void *v28; // rcx
  PropSheetAccAnnotation *v29; // rcx
  PropSheetAccAnnotation *v30; // rcx
  _WORD v31[264]; // [rsp+30h] [rbp-458h] BYREF
  _WORD v32[264]; // [rsp+240h] [rbp-248h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  switch ( a2 )
  {
    case 2:
      if ( WindowLongPtrW )
      {
        ReplaceDlgIcon(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
        if ( *(_DWORD *)(WindowLongPtrW + 44) )
        {
          v28 = *(void **)(WindowLongPtrW + 56);
          *(_DWORD *)(WindowLongPtrW + 48) = 0;
          SetEvent(v28);
        }
        v29 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
        if ( v29 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v29);
          v30 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
          if ( v30 )
          {
            PropSheetAccAnnotation::`scalar deleting destructor'(v30);
          }
          *(_QWORD *)(WindowLongPtrW + 1120) = 0LL;
        }
      }
      return 1LL;
    case 78:
      if ( *(_DWORD *)(a4 + 16) != -203 )
      {
        if ( *(_DWORD *)(a4 + 16) == -202 )
        {
          if ( *(_QWORD *)(a4 + 24) && *(_DWORD *)(WindowLongPtrW + 44) )
          {
            v27 = *(void **)(WindowLongPtrW + 56);
            *(_DWORD *)(WindowLongPtrW + 48) = 0;
            SetEvent(v27);
          }
          if ( (int)SaveLinkWithElevation(WindowLongPtrW, 0LL, v9) >= 0 )
          {
            return 1LL;
          }
          v26 = 2LL;
        }
        else
        {
          if ( *(_DWORD *)(a4 + 16) != -201 )
          {
            return 1LL;
          }
          v26 = (unsigned int)_ValidateLink((HWND *)WindowLongPtrW) == 0;
        }
        SetWindowLongPtrW(hWnd, 0, v26);
        return 1LL;
      }
      if ( !*(_DWORD *)(WindowLongPtrW + 44) )
      {
        return 1LL;
      }
      *(_DWORD *)(WindowLongPtrW + 48) = 0;
LABEL_59:
      SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
      return 1LL;
    case 272:
      v17 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWnd, 16, v17);
      *(_QWORD *)(v17 + 16) = hWnd;
      memset_0(v32, 0, 0x208uLL);
      memset_0(v31, 0, 0x208uLL);
      if ( (*(int (__fastcall **)(_QWORD, _WORD *, __int64, _QWORD, _DWORD))(**(_QWORD **)(v17 + 8) + 24LL))(
             *(_QWORD *)(v17 + 8),
             v32,
             260LL,
             0LL,
             0) >= 0
        && (*(int (__fastcall **)(_QWORD, _WORD *, __int64))(**(_QWORD **)(v17 + 8) + 80LL))(
             *(_QWORD *)(v17 + 8),
             v31,
             260LL) >= 0 )
      {
        v18 = -1LL;
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( v31[v19] );
        do
        {
          ++v18;
        }
        while ( v32[v18] );
        if ( (unsigned __int64)(v19 + v18 + 2) >= 0x104 )
        {
          DlgItem = GetDlgItem(*(HWND *)(v17 + 16), 13058);
          EnableWindow(DlgItem, 0);
        }
      }
      SendDlgItemMessageW(hWnd, 13058, 0xC5u, 0x103uLL, 0LL);
      v21 = GetDlgItem(hWnd, 13058);
      SetPathWordBreakProc((__int64)v21);
      SendDlgItemMessageW(hWnd, 12290, 0xC5u, 0x103uLL, 0LL);
      v22 = GetDlgItem(hWnd, 12290);
      SetPathWordBreakProc((__int64)v22);
      SendDlgItemMessageW(hWnd, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWnd, 13316, 0x403u, 0xFuLL, 6LL);
      v23 = GetDlgItem(hWnd, 13058);
      SHAutoComplete(v23, 0);
      v24 = GetDlgItem(hWnd, 12290);
      SHAutoComplete(v24, 0);
      _UpdateLinkDlg((struct LINKPROP_DATA *)v17);
      *(_DWORD *)(v17 + 48) = 1;
      if ( *(_QWORD *)(v17 + 56) )
      {
        SHCreateThread(
          (LPTHREAD_START_ROUTINE)LinkCheckThreadProc,
          (void *)v17,
          0,
          (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      }
      *(_DWORD *)(v17 + 36) = 0;
      v25 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v25 )
      {
        *(_QWORD *)v25 = 0LL;
        *((_QWORD *)v25 + 1) = 0LL;
      }
      else
      {
        v25 = 0LL;
      }
      *(_QWORD *)(v17 + 1120) = v25;
      if ( v25 )
      {
        PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v25, *(HWND *)(v17 + 16));
      }
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v10 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v10 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v10;
    }
    if ( a2 == v10 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
      {
        SwitchToThisWindow(LastActivePopup, 1);
      }
      SetForegroundWindow(WindowW);
    }
    return 0LL;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 0x3002u:
    case 0x3302u:
      goto LABEL_70;
    case 0x3362u:
      if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x419, hWnd, (DLGPROC)_LinkAdvancedDlgProc, WindowLongPtrW) == 1
        && *(_DWORD *)(WindowLongPtrW + 36) == 1 )
      {
        Parent = GetParent(hWnd);
        SendMessageW(Parent, 0x468u, (WPARAM)hWnd, 0LL);
      }
      return 1LL;
    case 0x3401u:
    case 0x3404u:
LABEL_70:
      if ( HIWORD(a3) != 768 )
      {
        return 1LL;
      }
      v16 = GetParent(hWnd);
      SendMessageW(v16, 0x468u, (WPARAM)hWnd, 0LL);
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
      if ( !*(_DWORD *)(WindowLongPtrW + 44) || !*(_DWORD *)(WindowLongPtrW + 48) )
      {
        return 1LL;
      }
      goto LABEL_59;
    case 0x3406u:
      if ( !(unsigned int)SHFindLinkTarget(*(HWND *)(WindowLongPtrW + 16), *(struct IShellLinkW **)(WindowLongPtrW + 8)) )
      {
        _UpdateLinkDlg((struct LINKPROP_DATA *)WindowLongPtrW);
      }
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)_DoPickIcon((struct LINKPROP_DATA *)WindowLongPtrW) )
      {
        goto LABEL_23;
      }
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        v14 = GetParent(hWnd);
        SendMessageW(v14, 0x468u, (WPARAM)hWnd, 0LL);
LABEL_23:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
