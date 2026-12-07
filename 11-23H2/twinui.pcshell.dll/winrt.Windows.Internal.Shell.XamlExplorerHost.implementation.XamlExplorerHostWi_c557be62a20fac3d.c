/*
 * XREFs of ??1XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UEAA@XZ
 * Callers:
 *     ??_EXamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??$call@P6A?AUCoreWindow@Core@UI@Windows@winrt@@AEBUICoreWindowStatic@2345@@Z@?$factory_cache_entry@UCoreWindow@Core@UI@Windows@winrt@@UICoreWindowStatic@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCoreWindow@Core@UI@Windows@2@AEBUICoreWindowStatic@4562@@Z@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?FailFastIfNotOnCreationThread@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?subtract_reference@?$root_implements@V?$ImmersiveShellThreadDispatcherCallback@V?$_Binder@U_Unforced@std@@P6A?AUfire_and_forget@winrt@@V?$vector@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@V?$allocator@USnapLaunchTargetData@PlatformExtensions@Shell@Internal@Windows@winrt@@@std@@@2@U?$com_ptr@UIServiceProvider@@@4@AEBUCRect@Geometry@@I@ZAEAV52@AEAU64@U78@I@std@@@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UIImmersiveShellThreadDispatcherCallback@34567@@impl@winrt@@IEAAIXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$TypedEventHandler@UISharedDesktopBackgroundVisualWindowProvider@Themes@UI@Internal@Windows@winrt@@USize@Foundation@56@@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::~XamlExplorerHostWindow(
        winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *this)
{
  signed int v2; // eax
  const struct winrt::Windows::UI::Core::ICoreWindowStatic *(__fastcall *v3)(const struct winrt::Windows::UI::Core::ICoreWindowStatic *, __int64 *); // rdi
  HWND v4; // rcx
  signed int v5; // eax
  const struct winrt::Windows::UI::Core::ICoreWindowStatic *(__fastcall *v6)(const struct winrt::Windows::UI::Core::ICoreWindowStatic *, __int64 *); // [rsp+20h] [rbp-30h] BYREF
  __int64 (__fastcall ***v7)(_QWORD, void *, const struct winrt::Windows::UI::Core::ICoreWindowStatic *(__fastcall **)(const struct winrt::Windows::UI::Core::ICoreWindowStatic *, __int64 *)); // [rsp+28h] [rbp-28h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-20h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, const struct winrt::Windows::UI::Core::ICoreWindowStatic *(__fastcall **)(const struct winrt::Windows::UI::Core::ICoreWindowStatic *, __int64 *)); // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)this = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>::`vftable'{for `winrt::impl::producers_base<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,std::tuple<winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>>'};
  *((_QWORD *)this + 3) = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow>::`vftable'{for `winrt::impl::root_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow,winrt::Windows::Internal::Shell::XamlExplorerHost::XamlExplorerHostWindow,winrt::Windows::Foundation::IClosable,IXamlExplorerHostWindowLocal>'};
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow::FailFastIfNotOnCreationThread(this);
  _InterlockedIncrement64(&qword_18098E0A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Core::CoreWindow,winrt::Windows::UI::Core::ICoreWindowStatic> )
  {
    v7 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, const struct winrt::Windows::UI::Core::ICoreWindowStatic *(__fastcall **)(const struct winrt::Windows::UI::Core::ICoreWindowStatic *, __int64 *))))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Core::CoreWindow,winrt::Windows::UI::Core::ICoreWindowStatic> + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Core::CoreWindow,winrt::Windows::UI::Core::ICoreWindowStatic>,
           &v7);
    if ( v5 < 0 )
    {
      winrt::throw_hresult(v5);
    }
    v9 = v7;
    _InterlockedDecrement64(&qword_18098E0A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E0A8);
    v6 = _lambda_823b1f37c09264e3158475c63237eca7_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Core::CoreWindow,winrt::Windows::UI::Core::ICoreWindowStatic>::call<winrt::Windows::UI::Core::CoreWindow (*)(winrt::Windows::UI::Core::ICoreWindowStatic const &)>(
      0LL,
      (__int64)&v9,
      (void (__fastcall **)(__int64, __int64 *))&v6);
  }
  if ( v9 )
  {
    v6 = 0LL;
    v2 = (**v9)(v9, &winrt::impl::guid_v<ICoreWindowInterop>, &v6);
    if ( v2 < 0 )
    {
      winrt::throw_hresult(v2);
    }
    v3 = v6;
    if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)v6 + 24LL))(v6, &hWnd) >= 0
      && *((HWND *)this + 5) == GetParent(hWnd) )
    {
      SetParent(hWnd, 0LL);
    }
    if ( v3 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v6);
    }
    if ( v9 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v9);
    }
  }
  if ( *((_QWORD *)this + 12) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 12);
  }
  if ( *((_QWORD *)this + 9) )
  {
    winrt::com_ptr<winrt::impl::event_array<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::UI::Themes::ISharedDesktopBackgroundVisualWindowProvider,winrt::Windows::Foundation::Size>>>::unconditional_release_ref((unsigned int **)this + 9);
  }
  if ( *((_QWORD *)this + 6) )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostWindow *)((char *)this + 48));
  }
  v4 = (HWND)*((_QWORD *)this + 5);
  if ( v4 )
  {
    DestroyWindow(v4);
  }
  winrt::impl::root_implements<winrt::Windows::Internal::Shell::SnapComponent::implementation::ImmersiveShellThreadDispatcherCallback<std::_Binder<std::_Unforced,winrt::fire_and_forget (*)(std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData>,winrt::com_ptr<IServiceProvider>,Geometry::CRect const &,unsigned int),std::vector<winrt::Windows::Internal::Shell::PlatformExtensions::SnapLaunchTargetData> &,winrt::com_ptr<IServiceProvider> &,Geometry::CRect,unsigned int>>,winrt::Windows::Internal::Shell::SnapComponent::IImmersiveShellThreadDispatcherCallback>::subtract_reference((__int64)this + 24);
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
