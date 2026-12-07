/*
 * XREFs of ?CreateInstance@DashboardActivator@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$00@guid@winrt@@QEAA@AEBU_GUID@@@Z
 *     ??$as@UIDashboardExtensionStatics@Dashboard@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@Uhstring@4@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1IVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NXZ
 *     ?as@IUnknown@Foundation@Windows@winrt@@QEBA?AUhresult@4@AEBUguid@4@PEAPEAX@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?GetDefault@?$consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtensionStatics@UIDashboardExtensionStatics@Dashboard@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0AEBW4AppExtensionOptions@2345@@Z
 *     ?Provider@DashboardManagerTelemetry@@SAQEBU_tlgProvider_t@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetDashboardExtensionName
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::DashboardActivator::CreateInstance(
        winrt::Windows::Internal::Shell::implementation::DashboardActivator *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  const char *v13; // r9
  winrt::Windows::Foundation::IUnknown *v14; // rcx
  const char *v15; // r9
  const char *v16; // r9
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-88h] BYREF
  void (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-80h] BYREF
  void (__fastcall ***v20)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-78h] BYREF
  __int64 v21; // [rsp+38h] [rbp-70h] BYREF
  volatile signed __int32 *v22; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v23[32]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v24[4]; // [rsp+68h] [rbp-40h] BYREF
  _QWORD v25[2]; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v6 = DashboardManagerTelemetry::Provider((__int64)this);
  if ( *(_DWORD *)v6 > 5u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v6,
      byte_18087649B,
      0LL);
  }
  *a4 = 0LL;
  try
  {
    v18 = 16;
    v25[1] = 48LL;
    v25[0] = L"WindowsUdk.UI.Shell.Dashboard.DashboardExtension";
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl,
           v7,
           v8,
           v9) )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v23, (__int64)v25);
      v24[0] = *(_QWORD *)anonymous_namespace_::GetDashboardExtensionName((winrt::hstring *)&v22, v10, v11, v12);
      winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
        (const struct winrt::param::hstring *)&v20,
        (const struct winrt::param::hstring *)v24,
        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v23,
        (__int64)&v18);
      winrt::hstring::~hstring(&v22);
      v25[0] = 0LL;
      if ( winrt::Windows::Foundation::operator==(&v20, v25) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2703LL,
          (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          (const char *)0x80070490LL,
          v18);
      }
      winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtensionStatics>(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v20,
        &v21);
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtensionStatics<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtensionStatics>::GetDefault(
        &v21,
        &v19);
      v25[0] = 0LL;
      if ( winrt::Windows::Foundation::operator==(&v19, v25) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2706LL,
          (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          (const char *)0x8000FFFFLL,
          v18);
      }
      winrt::guid::guid((winrt::guid *)v25, a3);
      v13 = (const char *)(unsigned int)*winrt::Windows::Foundation::IUnknown::as(&v19, &v18, (__int64)v25, (__int64)a4);
      if ( (int)v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2707LL,
          (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          v13,
          v18);
      }
      winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v19);
      winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)&v21);
      v14 = (winrt::Windows::Foundation::IUnknown *)&v20;
    }
    else
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v24, (__int64)v25);
      winrt::param::hstring::create_string_reference(
        (winrt::param::hstring *)v23,
        L"com.microsoft.windows.extension.dashboard",
        41);
      winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
        (const struct winrt::param::hstring *)&v19,
        (const struct winrt::param::hstring *)v23,
        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v24,
        (__int64)&v18);
      v25[0] = 0LL;
      if ( winrt::Windows::Foundation::operator==(&v19, v25) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2716LL,
          (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          (const char *)0x80070490LL,
          v18);
      }
      winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtensionStatics>(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v19,
        &v21);
      winrt::impl::consume_WindowsUdk_UI_Shell_Dashboard_IDashboardExtensionStatics<winrt::WindowsUdk::UI::Shell::Dashboard::IDashboardExtensionStatics>::GetDefault(
        &v21,
        &v20);
      v25[0] = 0LL;
      if ( winrt::Windows::Foundation::operator==(&v20, v25) )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2722LL,
          (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          (const char *)0x8000FFFFLL,
          v18);
      }
      winrt::guid::guid((winrt::guid *)v25, a3);
      v15 = (const char *)(unsigned int)*winrt::Windows::Foundation::IUnknown::as(&v20, &v18, (__int64)v25, (__int64)a4);
      if ( (int)v15 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2723LL,
          (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
          v15,
          v18);
      }
      winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v20);
      winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection::~IVirtualDesktopCollection((winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopCollection *)&v21);
      v14 = (winrt::Windows::Foundation::IUnknown *)&v19;
    }
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>(v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xAA8,
                           (unsigned int)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
                           v16);
  }
  return result;
}
