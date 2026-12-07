/*
 * XREFs of ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call@P6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@AEBUIDispatcherQueueControllerStatics@2345@@Z@?$factory_cache_entry@UDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@UIDispatcherQueueControllerStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueueController@Dispatching@UI@Microsoft@2@AEBUIDispatcherQueueControllerStatics@4562@@Z@Z
 *     ??$call@P6A?AUWindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@AEBUIWindowsXamlManagerStatics@23456@@Z@?$factory_cache_entry@UWindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@UIWindowsXamlManagerStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUWindowsXamlManager@Hosting@Xaml@UI@Microsoft@2@AEBUIWindowsXamlManagerStatics@45672@@Z@Z
 *     ?CreateOnCurrentThread@?$consume_Microsoft_UI_Dispatching_IDispatcherQueueControllerStatics@UIDispatcherQueueControllerStatics@Dispatching@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DispatcherQueue@?$consume_Microsoft_UI_Dispatching_IDispatcherQueueController@UIDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitializeForCurrentThread@?$consume_Microsoft_UI_Xaml_Hosting_IWindowsXamlManagerStatics@UIWindowsXamlManagerStatics@Hosting@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 *     ?RunEventLoop@?$consume_Microsoft_UI_Dispatching_IDispatcherQueue3@UDispatcherQueue@Dispatching@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ShutdownQueue@?$consume_Microsoft_UI_Dispatching_IDispatcherQueueController2@UDispatcherQueueController@Dispatching@UI@Microsoft@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     ?WinAppSDKCohabitation_RegisterWASDKThreadWrapper@WinUICohabitationFunctions@@QEBAXXZ
 *     __security_check_cookie
 *     CoInitializeEx_0
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WindowsXamlManagerThread::ThreadProc(LPVOID lpThreadParameter)
{
  HRESULT v1; // eax
  HMODULE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall *v8)(const struct winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics *); // [rsp+28h] [rbp-38h] BYREF
  void (__fastcall *v9[3])(__int64, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  v1 = CoInitializeEx_0(0LL, 2u);
  if ( v1 < 0 )
  {
    winrt::throw_hresult(v1);
  }
  v2 = (HMODULE *)WinUICohabitationFunctions::Instance();
  WinUICohabitationFunctions::WinAppSDKCohabitation_RegisterWASDKThreadWrapper(v2);
  v9[1] = (void (__fastcall *)(__int64, __int64 *))&qword_18098E788;
  _InterlockedIncrement64(&qword_18098E788);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics> )
  {
    winrt::impl::consume_Microsoft_UI_Dispatching_IDispatcherQueueControllerStatics<winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>::CreateOnCurrentThread(
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>,
      &v10);
    _InterlockedDecrement64(&qword_18098E788);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E788);
    v8 = _lambda_c249d9825049da1bbe9da1573b280fea_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Dispatching::DispatcherQueueController,winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics>::call<winrt::Microsoft::UI::Dispatching::DispatcherQueueController (*)(winrt::Microsoft::UI::Dispatching::IDispatcherQueueControllerStatics const &)>(
      v3,
      (__int64)&v10,
      (void (__fastcall **)(__int64, __int64 *))&v8);
  }
  v9[2] = (void (__fastcall *)(__int64, __int64 *))&qword_18098E7C8;
  _InterlockedIncrement64(&qword_18098E7C8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager,winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics> )
  {
    winrt::impl::consume_Microsoft_UI_Xaml_Hosting_IWindowsXamlManagerStatics<winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics>::InitializeForCurrentThread(
      &winrt::impl::factory_cache_entry_v<winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager,winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics>,
      &v11);
    _InterlockedDecrement64(&qword_18098E7C8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E7C8);
    v9[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_36ad6dd647f5d7183876adc9415cc816_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager,winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics>::call<winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager (*)(winrt::Microsoft::UI::Xaml::Hosting::IWindowsXamlManagerStatics const &)>(
      v4,
      (__int64)&v11,
      v9);
  }
  v5 = winrt::impl::consume_Microsoft_UI_Dispatching_IDispatcherQueueController<winrt::Microsoft::UI::Dispatching::IDispatcherQueueController>::DispatcherQueue(
         &v10,
         &v7);
  winrt::impl::consume_Microsoft_UI_Dispatching_IDispatcherQueue3<winrt::Microsoft::UI::Dispatching::DispatcherQueue>::RunEventLoop(v5);
  if ( v7 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v7);
  }
  winrt::impl::consume_Microsoft_UI_Dispatching_IDispatcherQueueController2<winrt::Microsoft::UI::Dispatching::DispatcherQueueController>::ShutdownQueue(&v10);
  if ( v11 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v11);
  }
  if ( v10 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v10);
  }
  return 0LL;
}
