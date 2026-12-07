/*
 * XREFs of ?Initialize@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXV?$optional@PEAUHWND__@@@std@@@Z
 * Callers:
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_K0AEBUhstring@6@@Z
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 * Callees:
 *     ??$as@UIDesktopWindowXamlSourceNative2@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDesktopWindowXamlSourceNative2@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$as@UIWindowPrivate@Xaml@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIWindowPrivate@Xaml@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@P6A?AUWindow@Xaml@UI@Windows@winrt@@AEBUIWindowStatics@2345@@Z@?$factory_cache_entry@UWindow@Xaml@UI@Windows@winrt@@UIWindowStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUWindow@Xaml@UI@Windows@2@AEBUIWindowStatics@4562@@Z@Z
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?Current@?$consume_Windows_UI_Xaml_IWindowStatics@UIWindowStatics@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TransparentBackground@?$consume_Windows_UI_Xaml_IWindowPrivate@UIWindowPrivate@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::Initialize(
        __int64 *a1,
        __int64 a2)
{
  winrt::Windows::Foundation::IUnknown *v4; // rax
  __int64 **v5; // rbx
  __int64 *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, void *, _QWORD **); // rax
  signed int v8; // eax
  __int64 *v9; // rcx
  __int64 v10; // rax
  HWND *v11; // rbx
  signed int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 (__fastcall ***v15)(_QWORD, void *, _QWORD **); // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 (__fastcall *v17)(const struct winrt::Windows::UI::Xaml::IWindowStatics *); // [rsp+88h] [rbp+38h] BYREF

  v4 = winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource::DesktopWindowXamlSource((winrt::Windows::UI::Xaml::Hosting::DesktopWindowXamlSource *)&v16);
  winrt::Windows::Foundation::IUnknown::operator=((winrt::Windows::Foundation::IUnknown *)(a1 + 4), v4);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
  winrt::impl::as<IDesktopWindowXamlSourceNative2,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v15,
    (__int64 (__fastcall ***)(_QWORD, void *, _QWORD **))a1[4]);
  v5 = (__int64 **)(a1 + 7);
  if ( a1 + 7 == (__int64 *)&v15 )
  {
    v7 = v15;
  }
  else
  {
    if ( *v5 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(a1 + 7);
    }
    v6 = (__int64 *)v15;
    v7 = 0LL;
    v15 = 0LL;
    *v5 = v6;
  }
  if ( v7 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v15);
  }
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v5 + 24))(*v5, a1[10]);
  if ( v8 < 0 )
  {
    winrt::throw_hresult(v8);
  }
  v9 = *v5;
  v10 = **v5;
  v11 = (HWND *)(a1 + 8);
  v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 32))(v9, a1 + 8);
  if ( v12 < 0 )
  {
    winrt::throw_hresult(v12);
  }
  _InterlockedIncrement64(&qword_18098E748);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Window,winrt::Windows::UI::Xaml::IWindowStatics> )
  {
    winrt::impl::consume_Windows_UI_Xaml_IWindowStatics<winrt::Windows::UI::Xaml::IWindowStatics>::Current(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Window,winrt::Windows::UI::Xaml::IWindowStatics>,
      &v15);
    _InterlockedDecrement64(&qword_18098E748);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E748);
    v17 = _lambda_43d092c5da9a5068682fa4571a07bb24_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Window,winrt::Windows::UI::Xaml::IWindowStatics>::call<winrt::Windows::UI::Xaml::Window (*)(winrt::Windows::UI::Xaml::IWindowStatics const &)>(
      v13,
      (__int64)&v15,
      (void (__fastcall **)(__int64, __int64 *))&v17);
  }
  winrt::impl::as<winrt::Windows::UI::Xaml::IWindowPrivate,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v16,
    v15);
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  }
  winrt::impl::consume_Windows_UI_Xaml_IWindowPrivate<winrt::Windows::UI::Xaml::IWindowPrivate>::TransparentBackground(
    &v16,
    v14);
  if ( *(_BYTE *)(a2 + 8) )
  {
    SetWindowPos(*v11, *(HWND *)a2, 0, 0, 0, 0, 0x213u);
  }
  ShowWindow(*v11, 8);
  if ( v16 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  }
}
