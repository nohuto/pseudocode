/*
 * XREFs of ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0LaunchUriData@implementation@Shell@Internal@Windows@winrt@@AEAA@AEBUhstring@5@0AEBW4Mode@CloudPCHelpers@@AEBW4BootModeType@8@AEB_N33333@Z
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@$00@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@@2@AEBUhstring@winrt@@@Z
 *     ?GetFirstValueByName@?$consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass@UIWwwFormUrlDecoderRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?QueryParsed@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?SchemeName@?$consume_Windows_Foundation_IUriRuntimeClass@UIUriRuntimeClass@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?to_multimap@implementation@Shell@Internal@Windows@winrt@@YA@AEBUWwwFormUrlDecoder@Foundation@45@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=10
winrt::Windows::Internal::Shell::implementation::LaunchUriData **__fastcall winrt::Windows::Internal::Shell::implementation::LaunchUriData::GetForLaunchUri(
        winrt::Windows::Internal::Shell::implementation::LaunchUriData **a1,
        __int64 *a2)
{
  __int64 *v2; // rsi
  winrt::Windows::Internal::Shell::implementation::LaunchUriData **v3; // r14
  winrt::Windows::Internal::Shell::implementation::LaunchUriData **result; // rax
  _QWORD *v6; // rax
  bool v7; // bl
  _QWORD *v8; // rax
  bool v9; // bl
  __int64 *v10; // rax
  winrt::impl **FirstValueByName; // rax
  winrt::impl *v12; // rdx
  __int64 *v13; // rax
  winrt::impl **v14; // rax
  winrt::impl *v15; // rdx
  __int64 *v16; // rax
  __int64 *v17; // rdx
  __int64 v18; // r8
  int *v19; // r9
  const struct winrt::Windows::Foundation::WwwFormUrlDecoder *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  int *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  char *v26; // r9
  unsigned __int16 *v27; // rax
  __int64 v28; // r8
  wchar_t *v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // r8
  int *v33; // r9
  char *v34; // rbx
  __int64 v35; // r8
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // [rsp+0h] [rbp-108h] BYREF
  char *v39; // [rsp+60h] [rbp-A8h] BYREF
  bool v40; // [rsp+68h] [rbp-A0h] BYREF
  bool v41; // [rsp+69h] [rbp-9Fh] BYREF
  bool v42; // [rsp+6Ah] [rbp-9Eh] BYREF
  bool v43; // [rsp+6Bh] [rbp-9Dh] BYREF
  bool v44; // [rsp+6Ch] [rbp-9Ch] BYREF
  bool v45; // [rsp+6Dh] [rbp-9Bh] BYREF
  volatile signed __int32 *v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 *v47; // [rsp+78h] [rbp-90h] BYREF
  winrt::impl *v48; // [rsp+80h] [rbp-88h] BYREF
  void *v49[2]; // [rsp+88h] [rbp-80h] BYREF
  winrt::impl *v50; // [rsp+98h] [rbp-70h] BYREF
  winrt::Windows::Internal::Shell::implementation::LaunchUriData **v51; // [rsp+A0h] [rbp-68h]
  int v52; // [rsp+A8h] [rbp-60h] BYREF
  int v53[3]; // [rsp+ACh] [rbp-5Ch] BYREF
  _BYTE pExceptionObject[24]; // [rsp+B8h] [rbp-50h] BYREF
  wchar_t String[16]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v2 = a2;
  v3 = a1;
  v51 = a1;
  v47 = a2;
  winrt::hstring::hstring((winrt::hstring *)&v48, &Buffer);
  winrt::hstring::hstring((winrt::hstring *)&v50, &Buffer);
  v52 = 0;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v40 = 0;
  v46 = 0LL;
  if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v2, &v46) )
  {
    *v3 = 0LL;
    winrt::hstring::~hstring((volatile signed __int32 **)&v50);
    winrt::hstring::~hstring((volatile signed __int32 **)&v48);
    return v3;
  }
  else
  {
    try
    {
      v6 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::SchemeName(
             v2,
             &v46);
      v7 = winrt::operator==((__int64)v6, &c_remoteSystemProviderUriSchemeForBoot);
      winrt::hstring::~hstring(&v46);
      if ( v7 )
      {
        v53[0] = 1;
        winrt::hstring::operator=((volatile signed __int32 **)&v48, (winrt::impl **)&c_bootSystemId);
      }
      else
      {
        v8 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::SchemeName(
               v2,
               &v46);
        v9 = winrt::operator==((__int64)v8, &c_remoteSystemProviderUriScheme);
        winrt::hstring::~hstring(&v46);
        if ( !v9 )
        {
          std::exception::exception((std::exception *)pExceptionObject, "Invalid launchUri protocol scheme name!!");
          throw (std::exception *)pExceptionObject;
        }
        v53[0] = 0;
        try
        {
          v10 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                  v2,
                  &v39);
          *(_QWORD *)String = c_remoteDesktopIdQueryParam;
          FirstValueByName = (winrt::impl **)winrt::impl::consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass>::GetFirstValueByName(
                                               v10,
                                               &v46,
                                               String);
          if ( &v48 != FirstValueByName )
          {
            v12 = *FirstValueByName;
            *FirstValueByName = 0LL;
            winrt::handle_type<winrt::impl::hstring_traits>::attach(
              (volatile signed __int32 **)&v48,
              (volatile signed __int32 *)v12);
          }
          winrt::hstring::~hstring(&v46);
          if ( v39 )
          {
            winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
          }
        }
        catch ( ... )
        {
          winrt::hstring::operator=((volatile signed __int32 **)&v48, (winrt::impl **)&c_hostSystemId);
          v2 = v47;
          v3 = v51;
        }
      }
      try
      {
        v13 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                v2,
                &v39);
        *(_QWORD *)String = c_correlationIdQueryParam;
        v14 = (winrt::impl **)winrt::impl::consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass>::GetFirstValueByName(
                                v13,
                                &v46,
                                String);
        if ( &v50 != v14 )
        {
          v15 = *v14;
          *v14 = 0LL;
          winrt::handle_type<winrt::impl::hstring_traits>::attach(
            (volatile signed __int32 **)&v50,
            (volatile signed __int32 *)v15);
        }
        winrt::hstring::~hstring(&v46);
        if ( v39 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
        }
      }
      catch ( ... )
      {
        v2 = v47;
        v3 = v51;
      }
      try
      {
        v16 = winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                v2,
                &v39);
        *(_QWORD *)String = c_supportBluetoothSettingsQueryParam;
        winrt::impl::consume_Windows_Foundation_IWwwFormUrlDecoderRuntimeClass<winrt::Windows::Foundation::IWwwFormUrlDecoderRuntimeClass>::GetFirstValueByName(
          v16,
          &v46,
          String);
        if ( v39 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v39);
        }
        v45 = winrt::operator==((__int64 *)&v46, (__int64)L"true");
        winrt::hstring::~hstring(&v46);
      }
      catch ( ... )
      {
        v17 = &v38;
        v2 = v47;
        v3 = v51;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
             (__int64)v17,
             v18,
             v19) )
      {
        v20 = (const struct winrt::Windows::Foundation::WwwFormUrlDecoder *)winrt::impl::consume_Windows_Foundation_IUriRuntimeClass<winrt::Windows::Foundation::IUriRuntimeClass>::QueryParsed(
                                                                              v2,
                                                                              &v46);
        winrt::Windows::Internal::Shell::implementation::to_multimap(
          (winrt::Windows::Internal::Shell::implementation *)v49,
          v20);
        if ( v46 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v46);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetImpl'::`2'::impl,
               v21,
               v22,
               v23) )
        {
          std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
            (__int64 *)v49,
            (__int64 *)&v39,
            &c_bootModeTypeQueryParam);
          v47 = (__int64 *)v49[0];
          if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>::operator!=(
                 &v39,
                 &v47) )
          {
            try
            {
              v27 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)(v39 + 40));
              std::wstring::wstring(String, v27, v28);
              v52 = std::stoi(String, v29, v30);
              std::wstring::_Tidy_deallocate((__int64)String);
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x83,
                (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\launchuridata.cpp",
                v26);
              v3 = v51;
            }
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
               v24,
               v25,
               (int *)v26) )
        {
          std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
            (__int64 *)v49,
            (__int64 *)&v47,
            &c_supportSystemSoundSettings);
          v34 = (char *)v49[0];
          v39 = (char *)v49[0];
          if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>::operator!=(
                 &v47,
                 &v39) )
          {
            v44 = winrt::operator==(v47 + 5, (__int64)L"true");
            v34 = (char *)v49[0];
          }
          v47 = (__int64 *)*std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
                              (__int64 *)v49,
                              (__int64 *)&v39,
                              &c_supportSystemDisplaySettings);
          v39 = v34;
          if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>::operator!=(
                 &v47,
                 &v39) )
          {
            v43 = winrt::operator==((__int64 *)(v35 + 40), (__int64)L"true");
            v34 = (char *)v49[0];
          }
          v47 = (__int64 *)*std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
                              (__int64 *)v49,
                              (__int64 *)&v39,
                              &c_supportSystemSettings);
          v39 = v34;
          if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>::operator!=(
                 &v47,
                 &v39) )
          {
            v42 = winrt::operator==((__int64 *)(v36 + 40), (__int64)L"true");
            v34 = (char *)v49[0];
          }
          v47 = (__int64 *)*std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
                              (__int64 *)v49,
                              (__int64 *)&v39,
                              &c_supportSystemAccountSettings);
          v39 = v34;
          if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>::operator!=(
                 &v47,
                 &v39) )
          {
            v41 = winrt::operator==((__int64 *)(v32 + 40), (__int64)L"true");
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_W365Boot_BlendedDisplaySettings>::GetImpl'::`2'::impl,
               v31,
               v32,
               v33) )
        {
          std::_Tree<std::_Tmap_traits<winrt::hstring,winrt::hstring,std::less<winrt::hstring>,std::allocator<std::pair<winrt::hstring const,winrt::hstring>>,1>>::find(
            (__int64 *)v49,
            (__int64 *)&v46,
            &c_supportBlendedDisplaySettings);
          v39 = (char *)v49[0];
          if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>>::operator!=(
                 &v46,
                 &v39) )
          {
            v40 = winrt::operator==((__int64 *)v46 + 5, (__int64)L"true");
          }
        }
        std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<winrt::hstring const,winrt::hstring>,void *>>>(
          (__int64)v49,
          (__int64)v49,
          *((_QWORD *)v49[0] + 1));
        std::_Deallocate<16,0>(v49[0], 0x30uLL);
      }
      v46 = (volatile signed __int32 *)operator new(32LL);
      *v3 = winrt::Windows::Internal::Shell::implementation::LaunchUriData::LaunchUriData(
              (winrt::Windows::Internal::Shell::implementation::LaunchUriData *)v46,
              &v48,
              &v50,
              (const enum CloudPCHelpers::Mode *)v53,
              (const enum CloudPCHelpers::BootModeType *)&v52,
              &v45,
              &v44,
              &v43,
              &v42,
              &v41,
              &v40);
      winrt::hstring::~hstring((volatile signed __int32 **)&v50);
      winrt::hstring::~hstring((volatile signed __int32 **)&v48);
      result = v3;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xB9,
        (unsigned int)"pcshell\\twinui\\cloudpc\\lib\\launchuridata.cpp",
        v37);
      *v51 = 0LL;
      winrt::hstring::~hstring((volatile signed __int32 **)&v50);
      winrt::hstring::~hstring((volatile signed __int32 **)&v48);
      return v51;
    }
  }
  return result;
}
