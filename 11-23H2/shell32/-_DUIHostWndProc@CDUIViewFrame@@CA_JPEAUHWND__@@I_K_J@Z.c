/*
 * XREFs of ?_DUIHostWndProc@CDUIViewFrame@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18002A680
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800168A0 (-QueryService@CDUIViewFrame@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_OnResize@CDUIViewFrame@@AEAAJJJ@Z @ 0x18002A9F8 (-_OnResize@CDUIViewFrame@@AEAAJJJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18003032C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x1800ADB44 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180115488 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??I?$com_ptr_t@UIPropertyBag@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPropertyBag@@XZ @ 0x18027F300 (--I-$com_ptr_t@UIPropertyBag@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIPropertyBag@@XZ.c)
 */

// Hidden C++ exception states: #wind=1
LRESULT __fastcall CDUIViewFrame::_DUIHostWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // rdx
  LONG_PTR v10; // rbx
  __int64 v11; // rcx
  HWND v12; // rax
  __int64 v14; // rcx
  HWND v15; // rax
  void **v16; // rax
  LRESULT v17; // rbx
  __int64 v18; // rcx
  HWND v19; // rax
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  HWND hWnda; // [rsp+28h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v10 = WindowLongPtrW;
  switch ( Msg )
  {
    case 5u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 128) )
        CDUIViewFrame::_OnResize((CDUIViewFrame *)WindowLongPtrW, (unsigned __int16)a4, WORD1(a4));
      break;
    case 7u:
      if ( WindowLongPtrW )
      {
        v18 = *(_QWORD *)(WindowLongPtrW + 128);
        if ( v18 )
        {
          if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 360LL))(v18) )
          {
            v19 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v10 + 128) + 360LL))(*(_QWORD *)(v10 + 128));
            SetFocus(v19);
          }
        }
      }
      break;
    case 0xBu:
      if ( wParam )
      {
        v17 = DefWindowProcW(hWnd, 0xBu, wParam, (LPARAM)a4);
        RedrawWindow(hWnd, 0LL, 0LL, 0x485u);
        return v17;
      }
      break;
    case 0x1Au:
      LOBYTE(v9) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
        v9,
        0LL);
      if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, (__int64)a4) )
      {
        if ( v10 )
        {
          v14 = *(_QWORD *)(v10 + 128);
          if ( v14 )
          {
            v15 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
            SendMessageW(v15, 0x1Au, wParam, (LPARAM)a4);
          }
        }
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl)
        && wParam == 34 )
      {
        ppvOut = 0LL;
        if ( v10 )
        {
          v16 = (void **)wil::com_ptr_t<IPropertyBag,wil::err_returncode_policy>::operator&(&ppvOut);
          if ( CDUIViewFrame::QueryService(
                 (IUnknown **)(v10 + 56),
                 (const struct _GUID *)&SID_PerLayoutPropertyBag,
                 &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 v16) >= 0 )
            PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"TextScaleChanged", 1);
        }
        ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&ppvOut);
      }
      break;
    case 0x53u:
      if ( WindowLongPtrW
        && IUnknown_QueryService(
             *(IUnknown **)(WindowLongPtrW + 104),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_000214e2_0000_0000_c000_000000000046,
             &ppvOut) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &hWnda) >= 0 )
          PostMessageW(hWnda, 0x111u, 0x7091uLL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      break;
    case 0x7Eu:
      goto LABEL_10;
    case 0x81u:
      SetWindowLongPtrW(hWnd, -21, *a4);
      break;
    case 0x30Fu:
    case 0x311u:
LABEL_10:
      if ( WindowLongPtrW )
      {
        v11 = *(_QWORD *)(WindowLongPtrW + 128);
        if ( v11 )
        {
          v12 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 360LL))(v11);
          return SendMessageW(v12, Msg, wParam, (LPARAM)a4);
        }
      }
      break;
  }
  return DefWindowProcW(hWnd, Msg, wParam, (LPARAM)a4);
}
