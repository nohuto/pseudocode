/*
 * XREFs of ?OnShellViewCoordinatorHideRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUDismissShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 * Callers:
 *     _lambda_2963e69eee30b127a29e593e76581bd4_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_const_&_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_const_&_
 * Callees:
 *     ??$ShellViewCoordinatorRequested@IPEBGPEBG_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI$$QEAPEBG1$$QEA_N@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetApplicationViewIdIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEAI@Z
 *     ?Options@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@Text@Shell@Internal@Windows@@I@Z
 *     ?TelemetryId@?$consume_WindowsUdk_UI_Shell_IDismissShellViewOptions@UIDismissShellViewOptions@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
char __fastcall KeyboardHosting::TabTipAdapter::OnShellViewCoordinatorHideRequested(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  char v6; // bl
  __int64 *v7; // rax
  _QWORD *v8; // rax
  signed int v9; // eax
  const char *v10; // r9
  int v11; // eax
  unsigned int v13; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-18h] BYREF
  const unsigned __int16 *v18; // [rsp+40h] [rbp-10h] BYREF
  const unsigned __int16 *v19; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v21; // [rsp+88h] [rbp+38h] BYREF

  v6 = 0;
  v7 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
         a3,
         &v21);
  winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewOptions<winrt::WindowsUdk::UI::Shell::IDismissShellViewOptions>::TelemetryId(
    v7,
    &v17);
  if ( v21 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
  }
  v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Options(
         a3,
         &v15);
  v21 = 0LL;
  v9 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 **))(*(_QWORD *)*v8 + 64LL))(*v8, &v21);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  v16 = v21;
  if ( v15 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  }
  LOBYTE(v21) = 0;
  v18 = winrt::hstring::c_str((winrt::hstring *)&v16);
  v19 = winrt::hstring::c_str((winrt::hstring *)&v17);
  v14 = a2;
  TouchKeyboardExperienceTelemetryLogger::ShellViewCoordinatorRequested<unsigned int,unsigned short const *,unsigned short const *,bool>(
    (int *)&v14,
    (__int64 *)&v19,
    (__int64 *)&v18,
    (char *)&v21);
  v13 = -1;
  if ( KeyboardHosting::TabTipAdapter::GetApplicationViewIdIfExists(a1, a2, (__int64)&v13) )
  {
    v11 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest(a1, 2, v13, v10);
    if ( v11 >= 0 )
    {
      v6 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2299LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v11);
    }
  }
  winrt::hstring::~hstring(&v16);
  winrt::hstring::~hstring(&v17);
  return v6;
}
