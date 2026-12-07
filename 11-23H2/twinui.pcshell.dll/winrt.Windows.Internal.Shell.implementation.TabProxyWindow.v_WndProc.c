/*
 * XREFs of ?v_WndProc@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LivePreviewForTabs@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetWindowLivePreviewAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SwitchToTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXW4SwitchTabOptions@@@Z
 *     ?TearOutTab@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAX_K@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?WindowTabHostLivePreviewOnTab@WindowTabHostTelemetry@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

LRESULT __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::v_WndProc(
        HWND *this,
        HWND a2,
        __int64 a3,
        int *a4,
        LPARAM lParam)
{
  __int64 v8; // rdi
  UINT v9; // edx
  UINT v10; // edx
  __int64 v12; // r8
  int *v13; // r9
  __int64 v14; // r8
  int *v15; // r9
  LPARAM v16; // r9
  WPARAM v17; // r8
  HWND v18; // rcx
  signed int v19; // eax
  char v20; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( (_DWORD)a3 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabSwitchMessageId )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SwitchToTab((__int64)(this - 3), (int)a4, v12, v13);
    return v8;
  }
  if ( (_DWORD)a3 == winrt::Windows::Internal::Shell::implementation::TabProxyWindow::s_tabTearOutMessageId )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TearOutTab(
      (winrt::Windows::Internal::Shell::implementation::TabProxyWindow *)(this - 3),
      lParam);
    return v8;
  }
  v9 = 16;
  switch ( (_DWORD)a3 )
  {
    case 0x10:
      if ( this[3] )
      {
        if ( lParam != 1 )
        {
          SetForegroundWindow(this[4]);
        }
        v19 = (*(__int64 (__fastcall **)(HWND, HWND))(*(_QWORD *)this[2] + 88LL))(this[2], this[3]);
        if ( v19 < 0 )
        {
          winrt::throw_hresult(v19);
        }
      }
      return v8;
    case 0x112:
      if ( !this[3] || a4 != (int *)61536 )
      {
        v10 = 274;
        return DefWindowProcW(a2, v10, (WPARAM)a4, lParam);
      }
      v16 = 1LL;
      v17 = 0LL;
      v18 = this[1];
LABEL_19:
      PostMessageW(v18, v9, v17, v16);
      return v8;
    case 0x313:
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SwitchToTab((__int64)(this - 3), 0, a3, a4);
      v16 = lParam;
      v17 = (WPARAM)a4;
      v9 = 787;
      v18 = this[4];
      goto LABEL_19;
    case 0x323:
      if ( this[3] )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync(
          (__int64)(this - 3),
          &v20);
      }
      break;
    case 0x326:
      WindowTabHostTelemetry::WindowTabHostLivePreviewOnTab((__int64)this);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LivePreviewForTabs>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_LivePreviewForTabs>::GetImpl'::`2'::impl,
        1u,
        v14,
        v15);
      if ( this[3] )
      {
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync(
          (__int64)(this - 3),
          &v20);
      }
      break;
    default:
      v10 = a3;
      return DefWindowProcW(a2, v10, (WPARAM)a4, lParam);
  }
  return v8;
}
