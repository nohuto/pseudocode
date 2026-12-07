/*
 * XREFs of ?Initialize@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 * Callers:
 *     ??0XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@6@@Z
 *     ??0XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 * Callees:
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?Initialize@?$consume_Microsoft_UI_Xaml_Hosting_IDesktopWindowXamlSource@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUWindowId@UI@Microsoft@3@@Z
 *     ?SiteBridge@?$consume_Microsoft_UI_Xaml_Hosting_IDesktopWindowXamlSource@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WindowId@?$consume_Microsoft_UI_Content_IDesktopSiteBridge@UDesktopChildSiteBridge@Content@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     winrt::Microsoft::UI::EnsureInteropImplLoaded
 */

// Hidden C++ exception states: #wind=1
BOOL __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow_WASDK::Initialize(
        __int64 a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IUnknown *v4; // rax
  signed int v5; // eax
  __int64 *v6; // rax
  _QWORD *v7; // rbx
  signed int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  v4 = winrt::Microsoft::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Microsoft::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v12);
  winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(a1 + 40), v4);
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  winrt::Microsoft::UI::EnsureInteropImplLoaded();
  v5 = winrt::Microsoft::UI::s_impl(*(_QWORD *)(a1 + 80), &v12);
  if ( v5 < 0 )
  {
    winrt::throw_hresult(v5);
  }
  winrt::impl::consume_Microsoft_UI_Xaml_Hosting_IDesktopWindowXamlSource<winrt::Microsoft::UI::Xaml::Hosting::IDesktopWindowXamlSource>::Initialize(
    (_QWORD *)(a1 + 40),
    &v12);
  v6 = winrt::impl::consume_Microsoft_UI_Xaml_Hosting_IDesktopWindowXamlSource<winrt::Microsoft::UI::Xaml::Hosting::IDesktopWindowXamlSource>::SiteBridge(
         (__int64 *)(a1 + 40),
         &v12);
  v7 = winrt::impl::consume_Microsoft_UI_Content_IDesktopSiteBridge<winrt::Microsoft::UI::Content::DesktopChildSiteBridge>::WindowId(
         v6,
         &v10);
  winrt::Microsoft::UI::EnsureInteropImplLoaded();
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64 *))qword_18098D6A8)(*v7, &v11);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  *(_QWORD *)(a1 + 64) = v11;
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  if ( *(_BYTE *)(a2 + 8) )
  {
    SetWindowPos(*(HWND *)(a1 + 64), *(HWND *)a2, 0, 0, 0, 0, 0x213u);
  }
  return ShowWindow(*(HWND *)(a1 + 64), 8);
}
