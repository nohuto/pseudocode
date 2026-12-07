/*
 * XREFs of ?GetSearchAppAUMID@CUndockedSearchAppExperienceManagerConfig@@UEAA?AUhstring@winrt@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@$$QEAU01@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@Uhstring@4@@Foundation@Windows@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53852258@@@details@wil@@QEAA_NXZ
 *     ?ApplicationUserModelId@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@AEBW4AppExtensionOptions@2345@@Z
 *     ?GetIdentityToUse@SearchAppIdentity@Search@Windows@@CA?AW4SearchAppIdentityToUse@123@XZ
 */

// Hidden C++ exception states: #wind=8
winrt::hstring *__fastcall CUndockedSearchAppExperienceManagerConfig::GetSearchAppAUMID(__int64 a1, winrt::hstring *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int *v5; // r9
  __int64 *v6; // rax
  char v7; // di
  __int64 *v8; // rdx
  int IdentityToUse; // eax
  const unsigned __int16 *v10; // rdx
  __int64 v12; // [rsp+40h] [rbp-9h] BYREF
  volatile signed __int32 *v13; // [rsp+48h] [rbp-1h] BYREF
  winrt::impl *v14; // [rsp+50h] [rbp+7h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp+Fh] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp+17h] BYREF
  volatile signed __int32 *v17; // [rsp+68h] [rbp+1Fh] BYREF
  volatile signed __int32 *v18; // [rsp+70h] [rbp+27h] BYREF
  _QWORD v19[5]; // [rsp+78h] [rbp+2Fh] BYREF
  int pvData; // [rsp+C0h] [rbp+77h] BYREF
  volatile signed __int32 *v21; // [rsp+C8h] [rbp+7Fh] BYREF

  pcbData[1] = 0;
  LODWORD(v21) = 1;
  v19[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v13, L"com.microsoft.windows.app.search");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v12,
    (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v19,
    &v21);
  winrt::hstring::~hstring(&v13);
  if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v12) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53852258>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_53852258>::GetImpl'::`2'::impl,
           v3,
           v4,
           v5) )
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::ApplicationUserModelId(
        &v12,
        &v14);
      LODWORD(v21) = 1;
      v19[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v16, L"com.microsoft.windows.app.searchMI");
      winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
        (const struct winrt::param::hstring *)&v13,
        (const enum winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtensionOptions *)v19,
        &v21);
      winrt::hstring::~hstring(&v16);
      if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v13) )
      {
        v6 = winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::ApplicationUserModelId(
               (__int64 *)&v13,
               &v18);
        v7 = 1;
      }
      else
      {
        v6 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v17, &v14);
        v7 = 2;
      }
      winrt::hstring::hstring(&v21, v6);
      if ( (v7 & 2) != 0 )
      {
        v7 &= ~2u;
        winrt::hstring::~hstring(&v17);
      }
      if ( (v7 & 1) != 0 )
      {
        winrt::hstring::~hstring(&v18);
      }
      pvData = 0;
      pcbData[0] = 4;
      if ( RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\SearchSettings",
             L"LaunchLowILNextTime",
             0x10u,
             0LL,
             &pvData,
             pcbData)
        || pvData != 1 )
      {
        v8 = (__int64 *)&v21;
      }
      else
      {
        v8 = (__int64 *)&v14;
      }
      winrt::hstring::hstring(a2, v8);
      winrt::hstring::~hstring(&v21);
      winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v13);
      winrt::hstring::~hstring((volatile signed __int32 **)&v14);
    }
    else
    {
      winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::ApplicationUserModelId(
        &v12,
        a2);
    }
    winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  else
  {
    winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>::~TypedEventHandler<winrt::Windows::Foundation::IInspectable,winrt::hstring>((winrt::Windows::Foundation::IUnknown *)&v12);
    IdentityToUse = Windows::Search::SearchAppIdentity::GetIdentityToUse();
    if ( IdentityToUse )
    {
      if ( IdentityToUse == 1 )
      {
        v10 = L"Microsoft.Search_8wekyb3d8bbwe!CortanaUI";
      }
      else
      {
        v10 = L"Microsoft.Cortana_8wekyb3d8bbwe!CortanaUI";
      }
    }
    else
    {
      v10 = L"Microsoft.Windows.Search_cw5n1h2txyewy!CortanaUI";
    }
    winrt::hstring::hstring(a2, v10);
  }
  return a2;
}
