/*
 * XREFs of ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E2CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180169110 (-Release@CExplorerBrowser@@UEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UniformDpiProgrammingModel@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DDF88 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UniformDpiProgrammingModel@@@details@wil@.c)
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1802E14B8 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 *     ?_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z @ 0x1802E1520 (-_OnFSNotify@CExplorerBrowser@@AEAAX_K_J@Z.c)
 */

LRESULT __fastcall CExplorerBrowser::s_NavigationWndProc(HWND hWnd, UINT Msg, void *a3, LONG_PTR *a4)
{
  LRESULT v4; // rdi
  LONG_PTR WindowLongPtrW; // rbx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( Msg == 129 )
  {
    WindowLongPtrW = *a4;
    if ( !*a4 )
      return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
    SetWindowLongPtrW(hWnd, 0, WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
  _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 264));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UniformDpiProgrammingModel>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UniformDpiProgrammingModel>::GetImpl'::`2'::impl,
    0);
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongPtrW + 16));
      break;
    case 0x400u:
      if ( !*(_DWORD *)(WindowLongPtrW + 492) )
        CExplorerBrowser::_OnBrowseObject((CExplorerBrowser *)WindowLongPtrW);
      break;
    case 0x401u:
      if ( IUnknown_QueryService(
             *(IUnknown **)(WindowLongPtrW + 296),
             &IID_IFolderView,
             &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
             &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 40LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      break;
    case 0x410u:
      CExplorerBrowser::_OnFSNotify((CExplorerBrowser *)WindowLongPtrW, a3, (DWORD)a4);
      break;
    default:
      v4 = DefWindowProcW(hWnd, Msg, (WPARAM)a3, (LPARAM)a4);
      break;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UniformDpiProgrammingModel>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UniformDpiProgrammingModel>::GetImpl'::`2'::impl,
    0);
  CExplorerBrowser::Release((CExplorerBrowser *)(WindowLongPtrW + 16));
  return v4;
}
