/*
 * XREFs of ?XamlHostThreadProc@TouchEdgeGripperHost@@AEAAKXZ
 * Callers:
 *     _lambda_7c27b082a2d594abdbf5dd9e5359180a_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$as@UIXamlApplicationStatics@XamlExplorerHost@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUIXamlApplicationStatics@XamlExplorerHost@Shell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@Z@?$factory_cache_entry@UDispatcherQueue@System@Windows@winrt@@UIDispatcherQueueStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueue@System@Windows@2@AEBUIDispatcherQueueStatics@452@@Z@Z
 *     ??$call@P6A?AUWindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@AEBUIWindowsXamlManagerStatics@23456@@Z@?$factory_cache_entry@UWindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@UIWindowsXamlManagerStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUWindowsXamlManager@Hosting@Xaml@UI@Windows@2@AEBUIWindowsXamlManagerStatics@45672@@Z@Z
 *     ??$make_factory@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Current@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlApplicationStatics@UIXamlApplicationStatics@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$static_lazy@VTouchGestureLogging@@@details@wil@@QEAAPEAVTouchGestureLogging@@P6AXXZ@Z
 *     ?GetForCurrentThread@?$consume_Windows_System_IDispatcherQueueStatics@UIDispatcherQueueStatics@System@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitializeForCurrentThread@?$consume_Windows_UI_Xaml_Hosting_IWindowsXamlManagerStatics@UIWindowsXamlManagerStatics@Hosting@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TouchEdgeGripperHost::XamlHostThreadProc(TouchEdgeGripperHost *this)
{
  _DWORD *v2; // rcx
  HANDLE CurrentThread; // rax
  HRESULT v4; // eax
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  void (__fastcall ***v6)(_QWORD, __int64 *, __int64 *); // rcx
  void *v7; // rdx
  __int64 v8; // rcx
  const char *v9; // r9
  _DWORD *v10; // rcx
  DWORD v11; // edi
  TouchEdgeGripperHost *v13; // rbx
  void *v14; // rdx
  DWORD dwindex; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18; // [rsp+48h] [rbp-90h] BYREF
  __int64 v19; // [rsp+50h] [rbp-88h] BYREF
  __int64 v20; // [rsp+58h] [rbp-80h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, _QWORD **); // [rsp+60h] [rbp-78h] BYREF
  __int64 v22; // [rsp+68h] [rbp-70h] BYREF
  __int64 v23; // [rsp+70h] [rbp-68h] BYREF
  const struct winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics *(__fastcall *v24)(const struct winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics *, __int64 *); // [rsp+78h] [rbp-60h] BYREF
  __int64 (__fastcall *v25)(const struct winrt::Windows::System::IDispatcherQueueStatics *); // [rsp+80h] [rbp-58h] BYREF
  HANDLE pHandles; // [rsp+88h] [rbp-50h] BYREF
  TouchEdgeGripperHost *v27; // [rsp+90h] [rbp-48h]
  __int64 *v28; // [rsp+98h] [rbp-40h]
  __int64 *v29; // [rsp+A0h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+A8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v27 = this;
  v2 = (_DWORD *)wil::details::static_lazy<TouchGestureLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_74816e0b9ff772b7cfffc4dc29af72c4_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_18087179F, 0LL, 0LL, 2u, &v30);
  }
  CurrentThread = GetCurrentThread();
  v4 = SetThreadDescription(CurrentThread, L"TouchEdgeGripperHost Thread");
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      168LL,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
      (const char *)(unsigned int)v4);
  }
  try
  {
    dwindex = 0;
    v23 = 0LL;
    v19 = 0LL;
    v18 = 0LL;
    winrt::impl::make_factory<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication>(&v21);
    winrt::impl::as<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplicationStatics,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v20,
      v21);
    winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlApplicationStatics<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplicationStatics>::Current(
      &v20,
      &v22);
    if ( v20 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v20);
    }
    if ( v21 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)&v23,
      (winrt::Windows::Foundation::IUnknown *)&v22);
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
    }
    v28 = &qword_18098E708;
    _InterlockedIncrement64(&qword_18098E708);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager,winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics> )
    {
      winrt::impl::consume_Windows_UI_Xaml_Hosting_IWindowsXamlManagerStatics<winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics>::InitializeForCurrentThread(
        &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager,winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics>,
        &v16);
      _InterlockedDecrement64(&qword_18098E708);
    }
    else
    {
      _InterlockedDecrement64(&qword_18098E708);
      v24 = _lambda_55039be7b7b77d56f41928124535a284_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager,winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics>::call<winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager (*)(winrt::Windows::UI::Xaml::Hosting::IWindowsXamlManagerStatics const &)>(
        v5,
        (__int64)&v16,
        (void (__fastcall **)(__int64, __int64 *))&v24);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)&v19,
      (winrt::Windows::Foundation::IUnknown *)&v16);
    if ( v16 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
    }
    v29 = &qword_180990D68;
    _InterlockedIncrement64(&qword_180990D68);
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics> )
    {
      winrt::impl::consume_Windows_System_IDispatcherQueueStatics<winrt::Windows::System::IDispatcherQueueStatics>::GetForCurrentThread(
        &winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>,
        &v17);
      _InterlockedDecrement64(&qword_180990D68);
    }
    else
    {
      _InterlockedDecrement64(&qword_180990D68);
      v25 = _lambda_871e5350aad6bf1182fd63b884b2a598_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>::call<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &)>(
        v6,
        (__int64)&v17,
        (void (__fastcall **)(__int64, __int64 *))&v25);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)&v18,
      (winrt::Windows::Foundation::IUnknown *)&v17);
    if ( v17 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
    }
    AcquireSRWLockExclusive((PSRWLOCK)this + 29);
    winrt::Windows::Foundation::IUnknown::operator=(
      (TouchEdgeGripperHost *)((char *)this + 80),
      (winrt::Windows::Foundation::IUnknown *)&v19);
    winrt::Windows::Foundation::IUnknown::operator=(
      (TouchEdgeGripperHost *)((char *)this + 72),
      (winrt::Windows::Foundation::IUnknown *)&v18);
    pHandles = (HANDLE)*((_QWORD *)this + 5);
    wil::details::SetEvent(*((wil::details **)this + 4), v7);
    if ( this != (TouchEdgeGripperHost *)-232LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 29);
    }
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC7,
      (__int64)"pcshell\\twinui\\touchgestures\\lib\\touchedgegripperhost.cpp",
      v9);
    v13 = v27;
    *((_BYTE *)v27 + 24) = 0;
    AcquireSRWLockExclusive((PSRWLOCK)v13 + 29);
    wil::details::SetEvent(*((wil::details **)v13 + 4), v14);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)v13 + 5,
      0LL);
    if ( v13 != (TouchEdgeGripperHost *)-232LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)v13 + 29);
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v10 = (_DWORD *)wil::details::static_lazy<TouchGestureLogging>::get(
                    v8,
                    (void (__cdecl *)())_lambda_74816e0b9ff772b7cfffc4dc29af72c4_::_lambda_invoker_cdecl_)[1];
  if ( *v10 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v10, (unsigned __int8 *)dword_18087177C, 0LL, 0LL, 2u, &v30);
  }
  v11 = dwindex;
  if ( v18 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  }
  if ( v19 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
  }
  if ( v23 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v23);
  }
  return v11;
}
