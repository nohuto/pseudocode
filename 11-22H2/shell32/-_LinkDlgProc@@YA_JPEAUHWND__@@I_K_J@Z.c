/*
 * XREFs of ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A61F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801136AC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18011C084 (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019F73A (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z @ 0x1805A5728 (-SHFindLinkTarget@@YAJPEAUHWND__@@PEAUIShellLinkW@@K@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A5990 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1805A693C (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A7404 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     _SaveLinkWithElevation @ 0x1805A7B54 (_SaveLinkWithElevation.c)
 *     SetPathWordBreakProc @ 0x18068CAD0 (SetPathWordBreakProc.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall _LinkDlgProc(HWND hWnd, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rdi
  UINT v9; // eax
  HWND WindowW; // rdi
  HWND LastActivePopup; // rax
  HWND v13; // rax
  HWND Parent; // rax
  HWND v15; // rax
  LONG_PTR v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rcx
  HWND DlgItem; // rax
  HWND v20; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rax
  PropSheetAccAnnotation *v24; // rax
  LONG_PTR v25; // r8
  void *v26; // rcx
  void *v27; // rcx
  PropSheetAccAnnotation *v28; // rcx
  PropSheetAccAnnotation *v29; // rcx
  _WORD v30[264]; // [rsp+30h] [rbp-458h] BYREF
  _WORD v31[264]; // [rsp+240h] [rbp-248h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 16);
  switch ( a2 )
  {
    case 2:
      if ( WindowLongPtrW )
      {
        ReplaceDlgIcon(*(HWND *)(WindowLongPtrW + 16), 13057, 0LL);
        if ( *(_DWORD *)(WindowLongPtrW + 44) )
        {
          v27 = *(void **)(WindowLongPtrW + 56);
          *(_DWORD *)(WindowLongPtrW + 48) = 0;
          SetEvent(v27);
        }
        v28 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
        if ( v28 )
        {
          PropSheetAccAnnotation::ClearAllHwndAccProperties(v28);
          v29 = *(PropSheetAccAnnotation **)(WindowLongPtrW + 1120);
          if ( v29 )
            PropSheetAccAnnotation::`scalar deleting destructor'(v29);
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
            v26 = *(void **)(WindowLongPtrW + 56);
            *(_DWORD *)(WindowLongPtrW + 48) = 0;
            SetEvent(v26);
          }
          if ( (int)SaveLinkWithElevation(WindowLongPtrW, 0LL) >= 0 )
            return 1LL;
          v25 = 2LL;
        }
        else
        {
          if ( *(_DWORD *)(a4 + 16) != -201 )
            return 1LL;
          v25 = (unsigned int)_ValidateLink((struct LINKPROP_DATA *)WindowLongPtrW) == 0;
        }
        SetWindowLongPtrW(hWnd, 0, v25);
        return 1LL;
      }
      if ( !*(_DWORD *)(WindowLongPtrW + 44) )
        return 1LL;
      *(_DWORD *)(WindowLongPtrW + 48) = 0;
LABEL_59:
      SetEvent(*(HANDLE *)(WindowLongPtrW + 56));
      return 1LL;
    case 272:
      v16 = *(_QWORD *)(a4 + 48);
      SetWindowLongPtrW(hWnd, 16, v16);
      *(_QWORD *)(v16 + 16) = hWnd;
      memset_0(v31, 0, 0x208uLL);
      memset_0(v30, 0, 0x208uLL);
      if ( (*(int (__fastcall **)(_QWORD, _WORD *, __int64, _QWORD, _DWORD))(**(_QWORD **)(v16 + 8) + 24LL))(
             *(_QWORD *)(v16 + 8),
             v31,
             260LL,
             0LL,
             0) >= 0
        && (*(int (__fastcall **)(_QWORD, _WORD *, __int64))(**(_QWORD **)(v16 + 8) + 80LL))(
             *(_QWORD *)(v16 + 8),
             v30,
             260LL) >= 0 )
      {
        v17 = -1LL;
        v18 = -1LL;
        do
          ++v18;
        while ( v30[v18] );
        do
          ++v17;
        while ( v31[v17] );
        if ( (unsigned __int64)(v18 + v17 + 2) >= 0x104 )
        {
          DlgItem = GetDlgItem(*(HWND *)(v16 + 16), 13058);
          EnableWindow(DlgItem, 0);
        }
      }
      SendDlgItemMessageW(hWnd, 13058, 0xC5u, 0x103uLL, 0LL);
      v20 = GetDlgItem(hWnd, 13058);
      SetPathWordBreakProc(v20);
      SendDlgItemMessageW(hWnd, 12290, 0xC5u, 0x103uLL, 0LL);
      v21 = GetDlgItem(hWnd, 12290);
      SetPathWordBreakProc(v21);
      SendDlgItemMessageW(hWnd, 13313, 0xC5u, 0x103uLL, 0LL);
      SendDlgItemMessageW(hWnd, 13316, 0x403u, 0xFuLL, 6LL);
      v22 = GetDlgItem(hWnd, 13058);
      SHAutoComplete(v22, 0);
      v23 = GetDlgItem(hWnd, 12290);
      SHAutoComplete(v23, 0);
      _UpdateLinkDlg((struct LINKPROP_DATA *)v16);
      *(_DWORD *)(v16 + 48) = 1;
      if ( *(_QWORD *)(v16 + 56) )
        SHCreateThread(LinkCheckThreadProc, (void *)v16, 0, (LPTHREAD_START_ROUTINE)_LinkAddRefSyncCallBack);
      *(_DWORD *)(v16 + 36) = 0;
      v24 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v24 )
      {
        *(_QWORD *)v24 = 0LL;
        *((_QWORD *)v24 + 1) = 0LL;
      }
      else
      {
        v24 = 0LL;
      }
      *(_QWORD *)(v16 + 1120) = v24;
      if ( v24 )
        PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v24, *(HWND *)(v16 + 16));
      return 1LL;
  }
  if ( a2 != 273 )
  {
    v9 = g_msgActivateDesktop;
    if ( !g_msgActivateDesktop )
    {
      v9 = RegisterWindowMessageW(L"ActivateDesktop");
      g_msgActivateDesktop = v9;
    }
    if ( a2 == v9 )
    {
      WindowW = FindWindowW(L"Progman", 0LL);
      LastActivePopup = GetLastActivePopup(WindowW);
      if ( LastActivePopup )
        SwitchToThisWindow(LastActivePopup, 1);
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
        return 1LL;
      v15 = GetParent(hWnd);
      SendMessageW(v15, 0x468u, (WPARAM)hWnd, 0LL);
      *(_DWORD *)(WindowLongPtrW + 36) = 1;
      if ( !*(_DWORD *)(WindowLongPtrW + 44) || !*(_DWORD *)(WindowLongPtrW + 48) )
        return 1LL;
      goto LABEL_59;
    case 0x3406u:
      if ( !(unsigned int)SHFindLinkTarget(*(HWND *)(WindowLongPtrW + 16), *(struct IShellLinkW **)(WindowLongPtrW + 8)) )
        _UpdateLinkDlg((struct LINKPROP_DATA *)WindowLongPtrW);
      return 1LL;
    case 0x3407u:
      if ( (unsigned int)_DoPickIcon((struct LINKPROP_DATA *)WindowLongPtrW) )
        goto LABEL_23;
      break;
    case 0x3408u:
      if ( HIWORD(a3) == 1 )
      {
        v13 = GetParent(hWnd);
        SendMessageW(v13, 0x468u, (WPARAM)hWnd, 0LL);
LABEL_23:
        *(_DWORD *)(WindowLongPtrW + 36) = 1;
      }
      break;
    default:
      return 0LL;
  }
  return 1LL;
}
