/*
 * XREFs of ?SetIsImmersiveRemoteSession@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 *     ?UnregisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXI@Z
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CapabilityHelper::CreateSecurityAttributesForUWPCapability_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetIsImmersiveRemoteSession(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  char IsEnabled; // al
  bool v6; // bl
  const char *v7; // r9
  LSTATUS v8; // eax
  ACL *v9; // rax
  signed int v10; // eax
  HKEY v11; // rcx
  winrt::hstring *v12; // rax
  const WCHAR *v13; // rax
  bool v14; // bl
  LSTATUS v15; // eax
  int dwOptions; // [rsp+20h] [rbp-88h]
  BOOL bDaclPresent; // [rsp+50h] [rbp-58h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+60h] [rbp-48h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-40h]
  HKEY phkResult; // [rsp+70h] [rbp-38h] BYREF
  char v22; // [rsp+78h] [rbp-30h]
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+80h] [rbp-28h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  BYTE v26; // [rsp+B8h] [rbp+10h] BYREF
  HKEY Data; // [rsp+C0h] [rbp+18h] BYREF
  volatile signed __int32 *bDaclDefaulted; // [rsp+C8h] [rbp+20h] BYREF

  v26 = a2;
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Disconnect_and_Signout>::GetImpl'::`2'::impl,
                  a2,
                  a3,
                  a4);
    *((_BYTE *)this + 40) = v26;
    if ( IsEnabled )
    {
      hKey = 0LL;
      CapabilityHelper::CreateSecurityAttributesForUWPCapability_0(&pSecurityDescriptor);
      p_hKey = &hKey;
      phkResult = 0LL;
      v22 = 1;
      v6 = RegCreateKeyExW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\RemoteSystemIntegration",
             0,
             0LL,
             1u,
             0xF003Fu,
             &SecurityAttributes,
             &phkResult,
             0LL) == 0;
      if ( v22 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          p_hKey,
          phkResult);
      }
      if ( v6 )
      {
        LODWORD(Data) = v26 != 0;
        v8 = RegSetValueExW(hKey, L"IsImmersiveRemoteSession", 0, 4u, (const BYTE *)&Data, 4u);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1101LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesystemdatamodel.cpp",
            (const char *)(unsigned int)v8,
            dwOptions);
        }
        pDacl = 0LL;
        bDaclPresent = 0;
        LODWORD(bDaclDefaulted) = 0;
        if ( GetSecurityDescriptorDacl(pSecurityDescriptor, &bDaclPresent, &pDacl, (LPBOOL)&bDaclDefaulted) )
        {
          v9 = pDacl;
          if ( !pDacl )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1111LL,
              (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesystemdatamodel.cpp",
              (const char *)0x8000FFFFLL);
            v9 = pDacl;
          }
          v10 = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v9, 0LL);
          if ( v10 > 0 )
          {
            v10 = (unsigned __int16)v10 | 0x80070000;
          }
          if ( v10 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1118LL,
              (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesystemdatamodel.cpp",
              (const char *)(unsigned int)v10);
          }
        }
      }
      if ( pSecurityDescriptor )
      {
        LocalFree(pSecurityDescriptor);
      }
      v11 = hKey;
    }
    else
    {
      Data = 0LL;
      p_hKey = &Data;
      phkResult = 0LL;
      v22 = 1;
      v12 = winrt::hstring::hstring(
              (winrt::hstring *)&bDaclDefaulted,
              L"Software\\Microsoft\\Windows\\RemoteSystemIntegration");
      v13 = winrt::hstring::c_str(v12);
      v14 = RegCreateKeyExW(HKEY_CURRENT_USER, v13, 0, 0LL, 1u, 0x2001Fu, 0LL, &phkResult, 0LL) == 0;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&bDaclDefaulted);
      if ( v22 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          p_hKey,
          phkResult);
      }
      if ( v14 )
      {
        v15 = RegSetValueExW(Data, L"IsImmersiveRemoteSession", 0, 4u, &v26, 4u);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1144LL,
            (__int64)"pcshell\\twinui\\cloudpc\\lib\\remotesystemdatamodel.cpp",
            (const char *)(unsigned int)v15);
        }
      }
      v11 = Data;
    }
    if ( v11 )
    {
      RegCloseKey(v11);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47C,
      (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\remotesystemdatamodel.cpp",
      v7);
  }
}
