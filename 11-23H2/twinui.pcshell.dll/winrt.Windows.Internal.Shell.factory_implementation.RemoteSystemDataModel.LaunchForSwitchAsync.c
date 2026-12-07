/*
 * XREFs of ?LaunchForSwitchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callers:
 *     ?LaunchAsync@SwitchProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 *     ?LaunchForSwitchAsync@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHPEAXPEAPEAX@Z
 * Callees:
 *     ??$call@AEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@?$factory_cache_entry@UUri@Foundation@Windows@winrt@@UIUriRuntimeClassFactory@234@@impl@winrt@@QEAA?A_PAEAV_lambda_0a61d549bec6c444b35123f4c9509ca7_@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAA_NXZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateCorrelationIdForSwitch@Utils@implementation@Shell@Internal@Windows@winrt@@SA?AUhstring@6@U76@@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetLaunchUri@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AUUri@Foundation@56@AEBURemoteDesktopProviderInfo@3456@W4Mode@CloudPCHelpers@@@Z
 *     ?LaunchAsync@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@UUri@856@@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?SystemId@?$consume_Windows_Internal_Shell_IRegistrationData@UIRegistrationData@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=36
_QWORD *__fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchForSwitchAsync(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        _QWORD *a2,
        __int64 *a3,
        int *a4)
{
  struct winrt::impl::hstring_header *v7; // rbx
  struct winrt::impl::hstring_header *v8; // rdx
  __int64 *v9; // rax
  struct winrt::impl::shared_hstring_header **v10; // rax
  __int64 *v11; // rbx
  struct winrt::impl::shared_hstring_header **v12; // rax
  __int64 *v13; // rax
  struct winrt::impl::shared_hstring_header **v14; // rax
  struct winrt::impl::shared_hstring_header **v15; // rax
  void (__fastcall ***v16)(_QWORD, __int64 *, __int64 *); // rcx
  __int16 v17; // bx
  __int64 *v18; // rax
  __int64 *v19; // r12
  __int64 *v20; // rax
  struct winrt::impl::shared_hstring_header **v21; // rax
  __int64 *v22; // r15
  __int16 v23; // bx
  struct winrt::impl::shared_hstring_header **v24; // rax
  __int64 *v25; // rax
  struct winrt::impl::shared_hstring_header **v26; // rax
  struct winrt::impl::shared_hstring_header **v27; // rax
  struct winrt::impl::shared_hstring_header **v28; // rax
  void (__fastcall ***v29)(_QWORD, __int64 *, __int64 *); // rcx
  __int16 v30; // bx
  struct winrt::impl::hstring_header *v31; // rbx
  __int16 v33; // [rsp+20h] [rbp-E0h]
  struct winrt::impl::hstring_header *v34; // [rsp+28h] [rbp-D8h] BYREF
  winrt::impl *v35; // [rsp+30h] [rbp-D0h] BYREF
  struct winrt::impl::hstring_header *v36; // [rsp+38h] [rbp-C8h] BYREF
  struct winrt::impl::hstring_header *v37; // [rsp+40h] [rbp-C0h] BYREF
  struct winrt::impl::shared_hstring_header **v38; // [rsp+48h] [rbp-B8h] BYREF
  struct winrt::impl::shared_hstring_header **v39; // [rsp+50h] [rbp-B0h] BYREF
  struct winrt::impl::shared_hstring_header *v40; // [rsp+58h] [rbp-A8h] BYREF
  struct winrt::impl::shared_hstring_header *v41; // [rsp+60h] [rbp-A0h] BYREF
  struct winrt::impl::shared_hstring_header *v42; // [rsp+68h] [rbp-98h] BYREF
  struct winrt::impl::shared_hstring_header *v43; // [rsp+70h] [rbp-90h] BYREF
  struct winrt::impl::shared_hstring_header *v44; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v45; // [rsp+80h] [rbp-80h] BYREF
  struct winrt::impl::shared_hstring_header *v46; // [rsp+88h] [rbp-78h] BYREF
  struct winrt::impl::shared_hstring_header *v47; // [rsp+90h] [rbp-70h] BYREF
  struct winrt::impl::shared_hstring_header *v48; // [rsp+98h] [rbp-68h] BYREF
  struct winrt::impl::shared_hstring_header *v49; // [rsp+A0h] [rbp-60h] BYREF
  struct winrt::impl::shared_hstring_header *v50; // [rsp+A8h] [rbp-58h] BYREF
  struct winrt::impl::shared_hstring_header *v51; // [rsp+B0h] [rbp-50h] BYREF
  struct winrt::impl::shared_hstring_header *v52; // [rsp+B8h] [rbp-48h] BYREF
  struct winrt::impl::shared_hstring_header *v53; // [rsp+C0h] [rbp-40h] BYREF
  struct winrt::impl::shared_hstring_header *v54; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v55; // [rsp+D0h] [rbp-30h] BYREF
  struct winrt::impl::shared_hstring_header *v56; // [rsp+D8h] [rbp-28h] BYREF
  struct winrt::impl::shared_hstring_header *v57; // [rsp+E0h] [rbp-20h] BYREF
  struct winrt::impl::shared_hstring_header *v58; // [rsp+E8h] [rbp-18h] BYREF
  struct winrt::impl::shared_hstring_header *v59; // [rsp+F0h] [rbp-10h] BYREF
  struct winrt::impl::shared_hstring_header *v60[3]; // [rsp+F8h] [rbp-8h] BYREF
  struct winrt::impl::shared_hstring_header *v61; // [rsp+110h] [rbp+10h] BYREF
  struct winrt::impl::shared_hstring_header *v62; // [rsp+130h] [rbp+30h] BYREF
  winrt::impl *v63; // [rsp+198h] [rbp+98h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
         (__int64)a2,
         (__int64)a3,
         a4) )
  {
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetLaunchUri(
      this,
      (struct winrt::impl::hstring_header *)&v36,
      a3,
      0LL);
    v7 = v36;
    v34 = v36;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchAsync(
      (__int64)this,
      a2,
      a3,
      &v34);
    if ( v7 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v36);
    }
  }
  else
  {
    winrt::impl::consume_Windows_Internal_Shell_IRegistrationData<winrt::Windows::Internal::Shell::IRegistrationData>::SystemId(
      a3,
      &v35);
    v36 = winrt::impl::duplicate_hstring(v35, v8);
    winrt::Windows::Internal::Shell::implementation::Utils::CreateCorrelationIdForSwitch(
      (volatile signed __int32 *)&v63,
      (__int64 *)&v36);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
      this,
      (const struct winrt::hstring *)&v35,
      &v63);
    if ( winrt::operator==((__int64 *)&v63, (__int64)&Buffer) )
    {
      v11 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v45, &Buffer);
      v33 = 16;
    }
    else
    {
      v9 = (__int64 *)winrt::operator+(&v48, (__int64)L"&", &c_correlationIdQueryParam);
      v10 = winrt::operator+(&v47, v9, (__int64)L"=");
      v11 = (__int64 *)winrt::operator+(&v46, (__int64)v10, (__int64 *)&v63);
      v33 = 14;
    }
    v12 = winrt::operator+(&v44, (__int64 *)&c_remoteSystemSwitchAPPURI, (__int64)L"?");
    v13 = (__int64 *)winrt::operator+(&v43, (__int64)v12, &c_remoteDesktopIdQueryParam);
    v14 = winrt::operator+(&v42, v13, (__int64)L"=");
    v15 = winrt::operator+(&v41, (__int64)v14, (__int64 *)&v35);
    v61 = *winrt::operator+(&v40, (__int64)v15, v11);
    v38 = &v61;
    v60[2] = (struct winrt::impl::shared_hstring_header *)&qword_180990828;
    _InterlockedIncrement64(&qword_180990828);
    v17 = v33 | 0x200;
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
    {
      _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
        &v38,
        &v37,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>);
      _InterlockedDecrement64(&qword_180990828);
    }
    else
    {
      _InterlockedDecrement64(&qword_180990828);
      winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
        v16,
        &v37,
        &v38);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v42);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
    if ( (v33 & 0x10) != 0 )
    {
      v17 = v33 & 0xFDEF | 0x200;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
    }
    if ( (v17 & 8) != 0 )
    {
      v17 &= ~8u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v46);
    }
    if ( (v17 & 4) != 0 )
    {
      v17 &= ~4u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v47);
    }
    if ( (v17 & 2) != 0 )
    {
      v17 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v48);
    }
    v18 = (__int64 *)winrt::operator+(v60, (__int64)L"&", &c_supportBluetoothSettingsQueryParam);
    v19 = (__int64 *)winrt::operator+(&v59, v18, (__int64)L"=false");
    if ( winrt::operator==((__int64 *)&v63, (__int64)&Buffer) )
    {
      v22 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v55, &Buffer);
      v23 = v17 | 0x100;
    }
    else
    {
      v20 = (__int64 *)winrt::operator+(&v58, (__int64)L"&", &c_correlationIdQueryParam);
      v21 = winrt::operator+(&v57, v20, (__int64)L"=");
      v22 = (__int64 *)winrt::operator+(&v56, (__int64)v21, (__int64 *)&v63);
      v23 = v17 | 0xE0;
    }
    v24 = winrt::operator+(&v54, (__int64 *)&c_remoteSystemSwitchAPPURI, (__int64)L"?");
    v25 = (__int64 *)winrt::operator+(&v53, (__int64)v24, &c_remoteDesktopIdQueryParam);
    v26 = winrt::operator+(&v52, v25, (__int64)L"=");
    v27 = winrt::operator+(&v51, (__int64)v26, (__int64 *)&v35);
    v28 = winrt::operator+(&v50, (__int64)v27, v22);
    v62 = *winrt::operator+(&v49, (__int64)v28, v19);
    v39 = &v62;
    v60[1] = (struct winrt::impl::shared_hstring_header *)&qword_180990828;
    _InterlockedIncrement64(&qword_180990828);
    v30 = v23 | 0x400;
    if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory> )
    {
      _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
        &v39,
        &v34,
        &winrt::impl::factory_cache_entry_v<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>);
      _InterlockedDecrement64(&qword_180990828);
    }
    else
    {
      _InterlockedDecrement64(&qword_180990828);
      winrt::impl::factory_cache_entry<winrt::Windows::Foundation::Uri,winrt::Windows::Foundation::IUriRuntimeClassFactory>::call<_lambda_0a61d549bec6c444b35123f4c9509ca7_ &>(
        v29,
        &v34,
        &v39);
    }
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)&v37,
      (winrt::Windows::Foundation::IUnknown *)&v34);
    if ( v34 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v49);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v50);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v51);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v53);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
    if ( (v30 & 0x100) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v55);
    }
    if ( (v30 & 0x80u) != 0 )
    {
      LOBYTE(v30) = v30 & 0x7F;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v56);
    }
    if ( (v30 & 0x40) != 0 )
    {
      LOBYTE(v30) = v30 & 0xBF;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v57);
    }
    if ( (v30 & 0x20) != 0 )
    {
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v58);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v59);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v60);
    v31 = v37;
    v34 = v37;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)&v34);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::LaunchAsync(
      (__int64)this,
      a2,
      a3,
      &v34);
    if ( v31 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v37);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v63);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v35);
  }
  return a2;
}
