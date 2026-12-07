/*
 * XREFs of _lambda_8f44ff5c8977fc530aba29e054e0c967_::operator()_winrt::Windows::Foundation::IInspectable_
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem_winrt::Windows::Foundation::IInspectable___lambda_8f44ff5c8977fc530aba29e054e0c967___::Invoke
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?GetCurrentStatus@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem@UIAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InstallState@?$consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallStatus@UIAppInstallStatus@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Provider@DashboardManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_8f44ff5c8977fc530aba29e054e0c967_::operator()_winrt::Windows::Foundation::IInspectable_(
        _DWORD **a1,
        __int64 *a2,
        __int64 a3)
{
  winrt::Windows::Foundation::IUnknown *v3; // rdi
  __int64 *CurrentStatus; // rcx
  int v6; // ebx
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  const char *v9; // r9
  int v10; // ebx
  int v11; // ebx
  _DWORD *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  v16 = a3;
  try
  {
    v3 = (winrt::Windows::Foundation::IUnknown *)a2;
    CurrentStatus = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallItem<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallItem>::GetCurrentStatus(
                      a2,
                      &v17);
    v6 = winrt::impl::consume_Windows_ApplicationModel_Store_Preview_InstallControl_IAppInstallStatus<winrt::Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallStatus>::InstallState(CurrentStatus);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v17);
    v8 = DashboardManagerTelemetry::Provider(v7);
    if ( *(_DWORD *)v8 > 5u )
    {
      LODWORD(v16) = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)v8,
        byte_180875EA7,
        0LL,
        (__int64)v9,
        (__int64)&v16);
    }
    v10 = v6 - 6;
    if ( !v10 || (v11 = v10 - 1) == 0 || (unsigned int)(v11 - 1) <= 1 )
    {
      v12 = *a1;
      *v12 = 1;
      WakeByAddressAll(v12);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x283,
      (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
      v9);
    v3 = (winrt::Windows::Foundation::IUnknown *)a2;
  }
  winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v3);
}
