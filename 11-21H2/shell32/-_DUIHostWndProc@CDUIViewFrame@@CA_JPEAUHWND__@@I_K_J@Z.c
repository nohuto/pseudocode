/*
 * XREFs of ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800DC6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800667E8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x1800DC828 (-_OnResize@CDUIViewFrame@@AEAAJJJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1801638FE (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 */

LRESULT __fastcall CDUIViewFrame::_DUIHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  LRESULT v11; // rbx
  __int64 v12; // rcx
  HWND v13; // rax
  __int64 v14; // rcx
  HWND v15; // rax
  __int64 v16; // rcx
  HWND v17; // rax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v9 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 120) )
        CDUIViewFrame::_OnResize((CDUIViewFrame *)WindowLongPtrW, (unsigned __int16)a4, WORD1(a4));
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 7u:
      if ( WindowLongPtrW )
      {
        v16 = *(_QWORD *)(WindowLongPtrW + 120);
        if ( v16 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16) )
          {
            v17 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v9 + 120) + 360LL))(*(_QWORD *)(v9 + 120));
            SetFocus(v17);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0xBu:
      if ( wParam )
      {
        v11 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)a4);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v11;
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0x1Au:
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        1u,
        0);
      if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, (__int64)a4) )
      {
        if ( v9 )
        {
          v14 = *(_QWORD *)(v9 + 120);
          if ( v14 )
          {
            v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
            SendMessageW(v15, 0x1Au, wParam, (LPARAM)a4);
          }
        }
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0x53u:
      if ( WindowLongPtrW
        && IUnknown_QueryService(
             *(IUnknown **)(WindowLongPtrW + 96),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
    case 0x7Eu:
      goto LABEL_17;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *a4);
      return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
  }
  if ( Msg != 783 && Msg != 785 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
LABEL_17:
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
  v12 = *(_QWORD *)(WindowLongPtrW + 120);
  if ( !v12 )
    return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
  v13 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
  return SendMessageW(v13, Msg, wParam, (LPARAM)a4);
}
