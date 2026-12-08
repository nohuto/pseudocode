/*
 * XREFs of ?EnsureInitialized@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ??0TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID51025379@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 *     ?FindPackagesForUser@?$consume_Windows_Management_Deployment_IPackageManager@UIPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?First@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?GetCopilotHardwareKeyAppEnforcedByPolicy@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?GetRegistryKeyStringValue@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 *     ?HasCurrent@?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackage@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?IsAppEnforcedByPolicy@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA_NXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     __security_check_cookie
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::EnsureInitialized(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this)
{
  unsigned __int32 v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  CopilotButtonHelpers *v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  unsigned __int16 **v8; // rcx
  unsigned __int16 **v9; // r9
  __int64 *PackagesForUser; // rax
  int v11; // eax
  wchar_t *v12; // r9
  unsigned __int16 **v13; // rcx
  wchar_t *v14; // rbx
  const wchar_t *v15; // rcx
  int v16; // edi
  __int64 v17; // rdx
  BYTE *v18; // rdi
  const WCHAR *v19; // r8
  const WCHAR *p_lpString1; // rcx
  __int128 *v21; // rax
  BYTE *v22; // r9
  BYTE *v23; // rcx
  const wchar_t *v24; // rcx
  int v25; // eax
  __int64 v26; // rdx
  BYTE *v27; // r9
  __int64 *v28; // rax
  int v29; // eax
  struct IUnknown v31; // [rsp+58h] [rbp-B0h] BYREF
  struct IUnknown v32; // [rsp+60h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  __int128 lpString1; // [rsp+78h] [rbp-90h] BYREF
  int cchCount1[2]; // [rsp+88h] [rbp-80h]
  unsigned __int64 v37; // [rsp+90h] [rbp-78h]
  wchar_t *String1[3]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v39; // [rsp+B0h] [rbp-58h]
  unsigned __int16 *v40[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v42; // [rsp+D0h] [rbp-38h]
  __int128 v43; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v44; // [rsp+E8h] [rbp-20h]
  __int128 v45; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v46; // [rsp+108h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  phkResult = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", 0, 0x20019u, &phkResult)
    || (wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &phkResult,
          0LL),
        (v2 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                0,
                0LL,
                0,
                0xF003Fu,
                0LL,
                &phkResult,
                0LL)) == 0) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID51025379>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID51025379>::GetImpl'::`2'::impl) )
    {
      CopilotButtonHelpers::EnsureBrandedKeyMDMPoliciesApplied(v5, v4);
      CopilotButtonHelpers::GetCopilotHardwareKeyAppEnforcedByPolicy((__int64)v40);
      SystemSettings::Personalization::GetRegistryKeyStringValue(
        &v45,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
        L"BrandedKeyChoiceType");
      SystemSettings::Personalization::GetRegistryKeyStringValue(
        &v43,
        L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
        L"AppAumid");
      if ( !v46 )
      {
        if ( v44 )
        {
          v12 = (wchar_t *)L"AppEnforcedByPolicy";
          if ( !v41 )
          {
            v12 = (wchar_t *)L"App";
          }
          v6 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                 L"BrandedKeyChoiceType",
                 (BYTE *)v12);
          v3 = v6;
          if ( v6 < 0 )
          {
            v7 = 2103LL;
            goto LABEL_10;
          }
        }
        else if ( v41 )
        {
          v6 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                 L"BrandedKeyChoiceType",
                 (BYTE *)L"AppEnforcedByPolicy");
          v3 = v6;
          if ( v6 < 0 )
          {
            v7 = 2070LL;
LABEL_10:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v7,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
              (const char *)(unsigned int)v6);
LABEL_11:
            std::wstring::_Tidy_deallocate((__int64)&v43);
            std::wstring::_Tidy_deallocate((__int64)&v45);
            v8 = v40;
LABEL_12:
            std::wstring::_Tidy_deallocate((__int64)v8);
            goto LABEL_87;
          }
          v9 = v40;
          if ( v42 >= 8 )
          {
            v9 = (unsigned __int16 **)v40[0];
          }
          v6 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                 L"AppAumid",
                 (BYTE *)v9);
          v3 = v6;
          if ( v6 < 0 )
          {
            v7 = 2072LL;
            goto LABEL_10;
          }
        }
        else
        {
          if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
          {
            winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v32);
            winrt::param::hstring::hstring((winrt::param::hstring *)String1, L"Microsoft.Copilot_8wekyb3d8bbwe");
            *(_QWORD *)&lpString1 = 0LL;
            PackagesForUser = winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                                &v32,
                                &v34,
                                (RTL_SRWLOCK *)&lpString1,
                                (RTL_SRWLOCK *)String1);
            winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::First(
              PackagesForUser,
              &v31);
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v34);
            if ( winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::HasCurrent(&v31) )
            {
              v11 = SHRegSetString(
                      HKEY_CURRENT_USER,
                      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                      L"AppAumid",
                      (BYTE *)L"Microsoft.Copilot_8wekyb3d8bbwe!App");
              v3 = v11;
              if ( v11 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  2086LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                  (const char *)(unsigned int)v11);
                winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v31);
                winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v32);
                goto LABEL_11;
              }
            }
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v31);
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v32);
          }
          v6 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                 L"BrandedKeyChoiceType",
                 (BYTE *)L"App");
          v3 = v6;
          if ( v6 < 0 )
          {
            v7 = 2092LL;
            goto LABEL_10;
          }
        }
      }
      std::wstring::_Tidy_deallocate((__int64)&v43);
      std::wstring::_Tidy_deallocate((__int64)&v45);
      v13 = v40;
LABEL_86:
      std::wstring::_Tidy_deallocate((__int64)v13);
      v3 = 0;
      goto LABEL_87;
    }
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      String1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"BrandedKeyChoiceType");
    SystemSettings::Personalization::GetRegistryKeyStringValue(
      &lpString1,
      L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
      L"AppAumid");
    v14 = (wchar_t *)L"AppEnforcedByPolicy";
    if ( SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::IsAppEnforcedByPolicy(this) )
    {
      goto LABEL_90;
    }
    v15 = (const wchar_t *)String1;
    if ( v39 >= 8 )
    {
      v15 = String1[0];
    }
    if ( wcscmp_0(v15, L"AppEnforcedByPolicy") )
    {
LABEL_90:
      if ( SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::IsAppEnforcedByPolicy(this) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
        {
          v18 = (BYTE *)this + 248;
          v19 = (const WCHAR *)((char *)this + 248);
          if ( *((_QWORD *)this + 34) >= 8uLL )
          {
            v19 = *(const WCHAR **)v18;
          }
          p_lpString1 = (const WCHAR *)&lpString1;
          if ( v37 >= 8 )
          {
            p_lpString1 = (const WCHAR *)lpString1;
          }
          if ( CompareStringOrdinal(p_lpString1, cchCount1[0], v19, *((_DWORD *)this + 66), 1) != 2 )
          {
            if ( *((_QWORD *)this + 34) >= 8uLL )
            {
              v18 = *(BYTE **)v18;
            }
            v16 = SHRegSetString(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                    L"AppAumid",
                    v18);
            if ( v16 < 0 )
            {
              v17 = 2135LL;
              goto LABEL_35;
            }
          }
        }
        else
        {
          v21 = &lpString1;
          if ( v37 >= 8 )
          {
            v21 = (__int128 *)lpString1;
          }
          v22 = (BYTE *)this + 248;
          v23 = (BYTE *)this + 248;
          if ( *((_QWORD *)this + 34) >= 8uLL )
          {
            v23 = *(BYTE **)v22;
          }
          if ( v21 != (__int128 *)v23 )
          {
            if ( *((_QWORD *)this + 34) >= 8uLL )
            {
              v22 = *(BYTE **)v22;
            }
            v16 = SHRegSetString(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                    L"AppAumid",
                    v22);
            if ( v16 < 0 )
            {
              v17 = 2142LL;
              goto LABEL_35;
            }
          }
        }
        v24 = (const wchar_t *)String1;
        if ( v39 >= 8 )
        {
          v24 = String1[0];
        }
        if ( !wcscmp_0(v24, L"App") )
        {
          v16 = SHRegSetString(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                  L"BrandedKeyChoiceType",
                  (BYTE *)L"AppEnforcedByPolicy");
          if ( v16 < 0 )
          {
            v17 = 2149LL;
            goto LABEL_35;
          }
        }
      }
    }
    else
    {
      v16 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
              L"AppAumid",
              (BYTE *)&pszDefault);
      if ( v16 < 0 )
      {
        v17 = 2119LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate((__int64)&lpString1);
        std::wstring::_Tidy_deallocate((__int64)String1);
        v3 = v16;
        goto LABEL_87;
      }
      v16 = SHRegSetString(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
              L"BrandedKeyChoiceType",
              (BYTE *)L"App");
      if ( v16 < 0 )
      {
        v17 = 2120LL;
        goto LABEL_35;
      }
    }
    if ( !String1[2] )
    {
      if ( *(_QWORD *)cchCount1 )
      {
        if ( !SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::IsAppEnforcedByPolicy(this) )
        {
          v14 = (wchar_t *)L"App";
        }
        v25 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                (BYTE *)v14);
        v3 = v25;
        if ( v25 < 0 )
        {
          v26 = 2188LL;
          goto LABEL_68;
        }
      }
      else if ( SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::IsAppEnforcedByPolicy(this) )
      {
        v25 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                (BYTE *)L"AppEnforcedByPolicy");
        v3 = v25;
        if ( v25 < 0 )
        {
          v26 = 2160LL;
LABEL_68:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v26,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v25);
LABEL_69:
          std::wstring::_Tidy_deallocate((__int64)&lpString1);
          v8 = String1;
          goto LABEL_12;
        }
        v27 = (BYTE *)this + 248;
        if ( *((_QWORD *)this + 34) >= 8uLL )
        {
          v27 = *(BYTE **)v27;
        }
        v25 = SHRegSetString(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\", L"AppAumid", v27);
        v3 = v25;
        if ( v25 < 0 )
        {
          v26 = 2161LL;
          goto LABEL_68;
        }
      }
      else
      {
        if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
        {
          winrt::Windows::Management::Deployment::PackageManager::PackageManager(&v31);
          winrt::param::hstring::hstring((winrt::param::hstring *)&v45, L"Microsoft.Copilot_8wekyb3d8bbwe");
          *(_QWORD *)&v43 = 0LL;
          v28 = winrt::impl::consume_Windows_Management_Deployment_IPackageManager<winrt::Windows::Management::Deployment::IPackageManager>::FindPackagesForUser(
                  &v31,
                  &v34,
                  (RTL_SRWLOCK *)&v43,
                  (RTL_SRWLOCK *)&v45);
          winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::First(
            v28,
            &v32);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v34);
          if ( winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::ApplicationModel::Package>,winrt::Windows::ApplicationModel::Package>::HasCurrent(&v32) )
          {
            v29 = SHRegSetString(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                    L"AppAumid",
                    (BYTE *)L"Microsoft.Copilot_8wekyb3d8bbwe!App");
            v3 = v29;
            if ( v29 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2174LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                (const char *)(unsigned int)v29);
              winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v32);
              winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v31);
              goto LABEL_69;
            }
          }
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v32);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v31);
        }
        v25 = SHRegSetString(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\BrandedKey\\",
                L"BrandedKeyChoiceType",
                (BYTE *)L"App");
        v3 = v25;
        if ( v25 < 0 )
        {
          v26 = 2180LL;
          goto LABEL_68;
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&lpString1);
    v13 = String1;
    goto LABEL_86;
  }
  v3 = wil::details::in1diag3::Return_Win32(
         retaddr,
         2052LL,
         (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
         (const char *)v2);
LABEL_87:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v3;
}
