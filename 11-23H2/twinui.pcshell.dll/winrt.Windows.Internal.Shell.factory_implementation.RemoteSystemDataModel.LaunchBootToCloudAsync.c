/*
 * XREFs of ?LaunchBootToCloudAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callers:
 *     ?LaunchAsync@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?LaunchBootToCloudAsync@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callees:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetCorrelationId@CloudPCHelpers@@YAXPEAGPEBG@Z
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?LaunchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@UUri@856@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=23
struct winrt::impl::shared_hstring_header *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchBootToCloudAsync(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *a1,
        struct winrt::impl::shared_hstring_header *a2,
        __int64 *a3,
        int *a4)
{
  const unsigned __int16 *v7; // r8
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 *v11; // rax
  __int64 *v12; // rax
  void (__fastcall ***v13)(_QWORD, __int64 *, __int64 *); // rcx
  __int16 v14; // bx
  __int64 *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // r15
  __int16 v18; // bx
  __int64 *v19; // rax
  __int64 *v20; // rax
  struct winrt::impl::shared_hstring_header **v21; // rax
  void (__fastcall ***v22)(_QWORD, __int64 *, __int64 *); // rcx
  __int16 v23; // bx
  __int64 v24; // rbx
  __int16 v26; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  struct winrt::impl::shared_hstring_header *v29; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  struct winrt::impl::shared_hstring_header **v31; // [rsp+48h] [rbp-B8h] BYREF
  struct winrt::impl::shared_hstring_header **v32; // [rsp+50h] [rbp-B0h] BYREF
  struct winrt::impl::shared_hstring_header *v33; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v34; // [rsp+60h] [rbp-A0h] BYREF
  struct winrt::impl::shared_hstring_header *v35; // [rsp+68h] [rbp-98h] BYREF
  struct winrt::impl::shared_hstring_header *v36; // [rsp+70h] [rbp-90h] BYREF
  struct winrt::impl::shared_hstring_header *v37; // [rsp+78h] [rbp-88h] BYREF
  struct winrt::impl::shared_hstring_header *v38; // [rsp+80h] [rbp-80h] BYREF
  struct winrt::impl::shared_hstring_header *v39; // [rsp+88h] [rbp-78h] BYREF
  struct winrt::impl::shared_hstring_header *v40; // [rsp+90h] [rbp-70h] BYREF
  struct winrt::impl::shared_hstring_header *v41; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v42; // [rsp+A0h] [rbp-60h] BYREF
  struct winrt::impl::shared_hstring_header *v43; // [rsp+A8h] [rbp-58h] BYREF
  struct winrt::impl::shared_hstring_header *v44[3]; // [rsp+B0h] [rbp-50h] BYREF
  struct winrt::impl::shared_hstring_header *v45; // [rsp+C8h] [rbp-38h] BYREF
  struct winrt::impl::shared_hstring_header *v46; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v47[5]; // [rsp+108h] [rbp+8h] BYREF
  _WORD pvData[264]; // [rsp+130h] [rbp+30h] BYREF

  v29 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3,
         a4) )
  {
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri(
      a1,
      (struct winrt::impl::hstring_header *)&v30,
      a3,
      (int *)1);
    v8 = v30;
    v27 = v30;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchAsync(
      (__int64)a1,
      a2,
      a3,
      &v27);
    if ( v8 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v30);
    }
  }
  else
  {
    CloudPCHelpers::GetCorrelationId(pvData, (wchar_t *)L"SystemId_boot", v7);
    std::wstring::wstring(v47, pvData, v9);
    if ( std::wstring::_Equal((char *)v47, (char *)&Buffer) )
    {
      v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v34, &Buffer);
      v26 = 16;
    }
    else
    {
      v10 = (__int64 *)winrt::operator+(&v37, (__int64)L"?", &c_correlationIdQueryParam);
      v11 = (__int64 *)winrt::operator+(&v36, v10, (__int64)L"=");
      v12 = (__int64 *)winrt::operator+(&v35, v11, v47);
      v26 = 14;
    }
    v45 = *winrt::operator+(&v33, (__int64)&c_remoteSystemBootAPPURI, v12);
    v31 = &v45;
    v44[2] = (struct winrt::impl::shared_hstring_header *)&qword_180990828;
    _InterlockedIncrement64(&qword_180990828);
    v14 = v26 | 0x200;
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
    {
      _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
        &v31,
        &v28,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>);
      _InterlockedDecrement64(&qword_180990828);
    }
    else
    {
      _InterlockedDecrement64(&qword_180990828);
      winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
        v13,
        &v28,
        &v31);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v33);
    if ( (v26 & 0x10) != 0 )
    {
      v14 = v26 & 0xFDEF | 0x200;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v34);
    }
    if ( (v14 & 8) != 0 )
    {
      v14 &= ~8u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v35);
    }
    if ( (v14 & 4) != 0 )
    {
      v14 &= ~4u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
    }
    if ( (v14 & 2) != 0 )
    {
      v14 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
    }
    if ( std::wstring::_Equal((char *)v47, (char *)&Buffer) )
    {
      v17 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v42, &Buffer);
      v18 = v14 | 0x100;
    }
    else
    {
      v15 = (__int64 *)winrt::operator+(&v29, (__int64)L"&", &c_correlationIdQueryParam);
      v16 = (__int64 *)winrt::operator+(v44, v15, (__int64)L"=");
      v17 = (__int64 *)winrt::operator+(&v43, v16, v47);
      v18 = v14 | 0xE0;
    }
    v19 = (__int64 *)winrt::operator+(&v41, (__int64)L"?", &c_supportBluetoothSettingsQueryParam);
    v20 = (__int64 *)winrt::operator+(&v40, v19, (__int64)L"=true");
    v21 = winrt::operator+(&v39, (__int64)&c_remoteSystemBootAPPURI, v20);
    v46 = *winrt::operator+(&v38, (__int64)v21, v17);
    v32 = &v46;
    v44[1] = (struct winrt::impl::shared_hstring_header *)&qword_180990828;
    _InterlockedIncrement64(&qword_180990828);
    v23 = v18 | 0x400;
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
    {
      _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
        &v32,
        &v27,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>);
      _InterlockedDecrement64(&qword_180990828);
    }
    else
    {
      _InterlockedDecrement64(&qword_180990828);
      winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
        v22,
        &v27,
        &v32);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)&v28,
      (winrt::Windows::Foundation::IUnknown *)&v27);
    if ( v27 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
    if ( (v23 & 0x100) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
    }
    if ( (v23 & 0x80u) != 0 )
    {
      LOBYTE(v23) = v23 & 0x7F;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
    }
    if ( (v23 & 0x40) != 0 )
    {
      LOBYTE(v23) = v23 & 0xBF;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v44);
    }
    if ( (v23 & 0x20) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v29);
    }
    v24 = v28;
    v27 = v28;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v27);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchAsync(
      (__int64)a1,
      a2,
      a3,
      &v27);
    if ( v24 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v28);
    }
    std::wstring::_Tidy_deallocate((__int64)v47);
  }
  return a2;
}
