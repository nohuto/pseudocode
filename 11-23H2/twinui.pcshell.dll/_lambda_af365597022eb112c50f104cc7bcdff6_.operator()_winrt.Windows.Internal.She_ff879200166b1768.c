/*
 * XREFs of _lambda_af365597022eb112c50f104cc7bcdff6_::operator()_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs___lambda_af365597022eb112c50f104cc7bcdff6___::Invoke
 * Callees:
 *     ??$ProviderWindowAdded@_K@CloudPCTelemetry@@SAX$$QEA_K@Z
 *     ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?Current@ProcessTracker@Shell@Internal@Windows@winrt@@SA?AU12345@XZ
 *     ?Current@WindowsTracker@Shell@Internal@Windows@winrt@@SA?AU12345@XZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?GetCloudPCMode@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAIXZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncAction@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs@UIRemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?Window@?$consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs@UIRemoteSystemWindowAddedEventArgs@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall lambda_af365597022eb112c50f104cc7bcdff6_::operator()_winrt::Windows::Internal::Shell::RemoteSystemWindowAddedEventArgs_(
        __int64 *a1,
        volatile signed __int32 *a2,
        __int64 *a3)
{
  char *v5; // rbx
  _QWORD *v6; // rax
  signed int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  __int64 *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  volatile signed __int64 *v16; // rbx
  HWND *v17; // rax
  DWORD WindowThreadProcessId; // eax
  char *v19; // rax
  signed int v20; // eax
  __int64 v21; // rsi
  void (__fastcall *v22)(__int64, _QWORD *, __int64); // r15
  __int64 v23; // r14
  _QWORD *v24; // rax
  const char *v25; // r9
  volatile signed __int64 *v26; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+28h] [rbp-40h] BYREF
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  volatile signed __int32 *dwProcessId; // [rsp+78h] [rbp+10h] BYREF
  volatile signed __int32 *v31; // [rsp+88h] [rbp+20h] BYREF

  dwProcessId = a2;
  v5 = winrt::Windows::Internal::Shell::WindowsTracker::Current((char *)&v26);
  v6 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
         a3,
         &v27);
  dwProcessId = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, volatile signed __int32 **))(**(_QWORD **)v5 + 48LL))(
         *(_QWORD *)v5,
         *v6,
         &dwProcessId);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v31 = dwProcessId;
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v26);
  v8 = winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>>::Status((__int64 *)&v31);
  if ( !v8 )
  {
    v8 = winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(&v31);
  }
  if ( v8 == 2 )
  {
    winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
    throw (winrt::hresult_canceled *)pExceptionObject;
  }
  winrt::impl::consume_Windows_Foundation_IAsyncAction<winrt::Windows::Foundation::IAsyncAction>::GetResults(&v31);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Boot_RetryAndReconnect>::GetImpl'::`2'::impl,
         v9,
         v10,
         v11) )
  {
    v12 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
            a3,
            &dwProcessId);
    CloudPCTelemetry::ProviderWindowAdded<unsigned __int64>(v12);
  }
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v26);
  v16 = v26;
  if ( v26 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlackScreen_Bugfixes>::GetImpl'::`2'::impl,
           v13,
           v14,
           v15) )
    {
      if ( (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetCloudPCMode() == 1 )
      {
        v17 = (HWND *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
                        a3,
                        &v27);
        WindowThreadProcessId = GetWindowThreadProcessId(*v17, (LPDWORD)&dwProcessId);
        if ( WindowThreadProcessId )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            188LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionwindowmanager.cpp",
            (const char *)WindowThreadProcessId);
          v19 = winrt::Windows::Internal::Shell::ProcessTracker::Current((char *)&v27);
          v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v19 + 48LL))(
                  *(_QWORD *)v19,
                  (unsigned int)dwProcessId);
          if ( v20 < 0 )
          {
            winrt::throw_hresult(v20);
          }
          winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v27);
        }
      }
    }
    try
    {
      v21 = *((_QWORD *)v16 + 5);
      v22 = *(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v21 + 112LL);
      v23 = *winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Window(
               a3,
               &v27);
      v24 = winrt::impl::consume_Windows_Internal_Shell_IRemoteSystemWindowAddedEventArgs<winrt::Windows::Internal::Shell::IRemoteSystemWindowAddedEventArgs>::Id(
              a3,
              &dwProcessId);
      v22(v21, v24, v23);
      winrt::hstring::~hstring(&dwProcessId);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xC6,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesessionwindowmanager.cpp",
        v25);
      v16 = v26;
    }
  }
  if ( v16 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::unconditional_release_ref(&v26);
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v31);
}
