/*
 * XREFs of _anonymous_namespace_::IsTrustedWindowsPinProcess
 * Callers:
 *     ?CheckForTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 *     ?PinItemToTaskbarShim@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG@Z
 *     ??$TaskbarPinTrustedProcessChecked@PEAG_N@PinManagerTelemetry@@SAX$$QEAPEAG$$QEA_N@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PlatformFixesForFullTrustAndWin32Start@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryGetProcessImagePath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall anonymous_namespace_::IsTrustedWindowsPinProcess(__int64 a1, volatile signed __int32 **a2)
{
  bool v3; // al
  const WCHAR *v4; // rbx
  const WCHAR *FileNameW; // r12
  volatile signed __int32 *v6; // r14
  volatile signed __int32 *v7; // rdi
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  char IsEnabled; // al
  __int64 *v13; // rdi
  __int64 *v15; // rdi
  char v16[8]; // [rsp+30h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-28h] BYREF
  const wchar_t *v20; // [rsp+58h] [rbp-18h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF

  pszPath = 0LL;
  TryGetProcessImagePath((LPVOID *)&pszPath, a1);
  v3 = wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&pszPath);
  v4 = pszPath;
  if ( v3 )
  {
    FileNameW = PathFindFileNameW(pszPath);
    v6 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data(a2);
    v7 = v6;
    lpString1 = (LPCWCH)v6;
    v8 = 1;
    if ( v6 )
    {
      _InterlockedAdd(v6 + 332, 1u);
      v4 = pszPath;
      v7 = (volatile signed __int32 *)lpString1;
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v6 + 2));
    StrCpyNW((PWSTR)v6 + 394, FileNameW, 260);
    if ( v6 )
    {
      tip2::details::shared_data<0,0,0>::end_update((__int64)(v6 + 2), v9);
      wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&lpString1);
      v7 = (volatile signed __int32 *)lpString1;
    }
    if ( v7 )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release(v7);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PlatformFixesForFullTrustAndWin32Start>::__private_IsEnabled(
                  `wil::Feature<__WilFeatureTraits_Feature_PlatformFixesForFullTrustAndWin32Start>::GetImpl'::`2'::impl,
                  v9,
                  v10,
                  v11);
    v19[0] = (__int64)L"%windir%\\explorer.exe";
    v19[1] = (__int64)L"%windir%\\system32\\RuntimeBroker.exe";
    if ( IsEnabled )
    {
      v20 = L"%windir%\\SystemApps\\Microsoft.Windows.StartMenuExperienceHost_cw5n1h2txyewy\\StartMenuExperienceHost.exe";
      v13 = v19;
      while ( 1 )
      {
        lpString1 = 0LL;
        wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (LPVOID *)&lpString1,
          *v13);
        if ( CompareStringOrdinal(lpString1, -1, v4, -1, 1) == 2 )
        {
          break;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
        if ( ++v13 == &v21 )
        {
          goto LABEL_12;
        }
      }
    }
    else
    {
      v15 = v19;
      while ( 1 )
      {
        lpString1 = 0LL;
        wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (LPVOID *)&lpString1,
          *v15);
        if ( CompareStringOrdinal(lpString1, -1, v4, -1, 1) == 2 )
        {
          break;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
        if ( ++v15 == (__int64 *)&v20 )
        {
          goto LABEL_12;
        }
      }
    }
    v16[0] = 1;
    v19[0] = (__int64)v4;
    PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(v19, v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  }
  else
  {
LABEL_12:
    v16[0] = 0;
    v19[0] = (__int64)v4;
    PinManagerTelemetry::TaskbarPinTrustedProcessChecked<unsigned short *,bool>(v19, v16);
    v8 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v8;
}
