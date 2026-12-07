/*
 * XREFs of ?LogErrorIfStartOrCortanaArentInstalled@XamlLauncher@@CAXXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_014daf4e80f8d9d33103ca7fb469f571___::Run
 * Callees:
 *     ??$ShellExperienceHostNotInstalled@AEBJ@StartWindowTelemetry@@SAXAEBJ@Z
 *     ??$StartMenuExperienceHostNotInstalled@AEBJ@StartWindowTelemetry@@SAXAEBJ@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@Uhstring@4@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?UndockedSearchFullTrustAppNotInstalled@StartWindowTelemetry@@SAXXZ
 *     ?UndockedSearchNotInstalled@StartWindowTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
void XamlLauncher::LogErrorIfStartOrCortanaArentInstalled(void)
{
  __int64 v0; // rbx
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(__int64, _QWORD, __int64, _BYTE *); // rdi
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _BYTE *); // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  const struct winrt::param::hstring *v8; // rax
  bool v9; // bl
  __int64 v10; // rcx
  const struct winrt::param::hstring *v11; // rax
  bool v12; // bl
  __int64 v13; // rcx
  _BYTE v14[4]; // [rsp+30h] [rbp-50h] BYREF
  int v15; // [rsp+34h] [rbp-4Ch] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+68h] [rbp-18h]

  v16 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Application",
    0x2Du,
    0x2Cu);
  v0 = v20;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v16);
  if ( (int)RoGetActivationFactory(v0, (__int64)&GUID_07adcc9a_e505_48c2_b471_45af8561f6af, (__int64)&v16) >= 0 )
  {
    v14[0] = 0;
    v1 = v16;
    v2 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v16 + 184LL);
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
      0x38u,
      0x37u);
    v15 = v2(v1, 0LL, v20, v14);
    if ( v15 < 0 || !v14[0] )
    {
      StartWindowTelemetry::ShellExperienceHostNotInstalled<long const &>(&v15);
    }
    v3 = v16;
    v4 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v16 + 184LL);
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy!App",
      0x3Cu,
      0x3Bu);
    v15 = v4(v3, 0LL, v20, v14);
    if ( v15 < 0 || !v14[0] )
    {
      StartWindowTelemetry::StartMenuExperienceHostNotInstalled<long const &>(&v15);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl,
           v5,
           v6,
           v7) )
    {
      v15 = 1;
      hstringHeader.Reserved.Reserved1 = *(PVOID *)winrt::hstring::hstring(
                                                     (winrt::hstring *)&v18,
                                                     L"com.microsoft.windows.app.searchMI");
      v8 = winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
             (const struct winrt::param::hstring *)&v17,
             (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)&hstringHeader,
             &v15);
      v9 = wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(v8);
      winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v17);
      winrt::hstring::~hstring(&v18);
      if ( !v9 )
      {
        StartWindowTelemetry::UndockedSearchFullTrustAppNotInstalled(v10);
      }
    }
    v15 = 1;
    hstringHeader.Reserved.Reserved1 = *(PVOID *)winrt::hstring::hstring(
                                                   (winrt::hstring *)&v17,
                                                   L"com.microsoft.windows.app.search");
    v11 = winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
            (const struct winrt::param::hstring *)&v18,
            (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)&hstringHeader,
            &v15);
    v12 = wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(v11);
    winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v18);
    winrt::hstring::~hstring(&v17);
    if ( !v12 )
    {
      StartWindowTelemetry::UndockedSearchNotInstalled(v13);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v16);
}
