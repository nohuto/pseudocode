/*
 * XREFs of _anonymous_namespace_::TryGetAvailableDashboardExtensionVersion
 * Callers:
 *     ?IsDashboardExtensionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NXZ
 *     ?IsDashboardExtensionVersionPresent@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 *     _lambda_5ac696817d9ead6e33159563da3f5a7c_::operator()
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::DismissDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::ShowDashboardAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::UpdateWidgetsTelemetryAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::DashboardManager::VerifyAndActivateAppAsync$_ResumeCoro$1
 * Callees:
 *     ??$call@AEAV_lambda_6d00043e8e6068abd62a830dd09eee93_@@@?$factory_cache_entry@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIAppExtensionStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6d00043e8e6068abd62a830dd09eee93_@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?_Tidy@?$vector@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@V?$allocator@W4CollectionOfficeSKU@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?ExtensionProperties@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension@UIAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Find@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics@UIAppExtensionStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBW4AppExtensionOptions@AppExtensions@ApplicationModel@WindowsUdk@3@@Z
 *     ?get@?$static_lazy@VDashboardManagerTelemetry@@@details@wil@@QEAAPEAVDashboardManagerTelemetry@@P6AXXZ@Z
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 *     _anonymous_namespace_::TryGetTextFromProperty
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall anonymous_namespace_::TryGetAvailableDashboardExtensionVersion(__int64 a1)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v3; // rbx
  void (__fastcall ***v4)(_QWORD, void *, _QWORD); // rcx
  void (__fastcall ***v5)(_QWORD, void *, _QWORD *); // rbx
  void (__fastcall ***v6)(_QWORD, void *, _QWORD *); // r14
  void (__fastcall ***v7)(_QWORD, void *, _QWORD *); // rsi
  void (__fastcall ***v8)(_QWORD, void *, _QWORD *); // r15
  const unsigned __int16 *v9; // r14
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // r9
  unsigned __int16 *v13; // rax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v23; // [rsp+48h] [rbp-B8h] BYREF
  void (__fastcall ***v24)(_QWORD, void *, _QWORD *); // [rsp+50h] [rbp-B0h] BYREF
  void (__fastcall ***v25)(_QWORD, void *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  void (__fastcall ***v26)(_QWORD, void *, _QWORD *); // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v27[3]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v28[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v29[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v30[4]; // [rsp+C0h] [rbp-40h] BYREF
  void *v31[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v32[24]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v33[32]; // [rsp+118h] [rbp+18h] BYREF

  v27[0] = (volatile signed __int32 *)a1;
  v20 = 8;
  v29[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)v27, L"com.microsoft.windows.extension.dashboard");
  v28[0] = v29;
  v28[1] = &v20;
  v28[2] = &qword_18098E268;
  _InterlockedIncrement64(&qword_18098E268);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtensionStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::Find(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>,
      &v21,
      v29,
      &v20);
    _InterlockedDecrement64(&qword_18098E268);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E268);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension,winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtensionStatics>::call<_lambda_6d00043e8e6068abd62a830dd09eee93_ &>(
      v2,
      &v21,
      v28);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(v27);
  v3 = v21;
  if ( v21
    && (winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension<winrt::WindowsUdk::ApplicationModel::AppExtensions::IAppExtension>::ExtensionProperties(
          &v21,
          &v25),
        v25) )
  {
    winrt::param::hstring::create_string_reference((winrt::param::hstring *)v30, L"Version", 7);
    v4 = *(void (__fastcall ****)(_QWORD, void *, _QWORD))winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
                                                            &v25,
                                                            (winrt::Windows::Foundation::IUnknown *)&v22,
                                                            v30);
    if ( v4 )
    {
      v26 = 0LL;
      (**v4)(v4, &winrt::impl::guid_v<winrt::Windows::Foundation::Collections::IPropertySet>, &v26);
      v5 = v26;
      v24 = v26;
      v6 = v26;
      v7 = v26;
      v8 = v26;
    }
    else
    {
      v24 = 0LL;
      v5 = 0LL;
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
    }
    if ( v22 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v22);
      v5 = v6;
      v7 = v8;
    }
    anonymous_namespace_::TryGetTextFromProperty((winrt::hstring *)&v23, &v24);
    v9 = winrt::hstring::c_str((winrt::hstring *)&v23);
    v11 = (_DWORD *)wil::details::static_lazy<DashboardManagerTelemetry>::get(
                      v10,
                      (void (__cdecl *)())_lambda_938f0666c6fda9bf7acb6191ba7f32b7_::_lambda_invoker_cdecl_)[1];
    if ( *v11 > 5u )
    {
      v22 = (__int64)v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v11,
        (unsigned __int8 *)dword_180875FE1,
        0LL,
        v12,
        (const WCHAR **)&v22);
      v5 = v7;
    }
    v13 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v23);
    std::wstring::wstring(v31, v13, v14);
    v15 = anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion((__int64)v32, v31);
    v16 = *(_QWORD *)(v15 + 16);
    *(_QWORD *)(v15 + 16) = 0LL;
    v17 = *(_QWORD *)(v15 + 8);
    *(_QWORD *)(v15 + 8) = 0LL;
    v18 = *(_QWORD *)v15;
    *(_QWORD *)v15 = 0LL;
    *(_QWORD *)a1 = v18;
    *(_QWORD *)(a1 + 8) = v17;
    *(_QWORD *)(a1 + 16) = v16;
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_OWORD *)(a1 + 24) = *(_OWORD *)(v15 + 24);
    *(_OWORD *)(a1 + 40) = *(_OWORD *)(v15 + 40);
    *(_QWORD *)(v15 + 40) = 0LL;
    *(_QWORD *)(v15 + 48) = 7LL;
    *(_WORD *)(v15 + 24) = 0;
    *(_BYTE *)(a1 + 56) = 1;
    std::wstring::_Tidy_deallocate((__int64)v33);
    std::vector<enum WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::CollectionOfficeSKU>::_Tidy((__int64)v32);
    std::wstring::_Tidy_deallocate((__int64)v31);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
    if ( v5 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v24);
    }
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v25);
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
  }
  else
  {
    if ( v3 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v21);
    }
    *(_BYTE *)(a1 + 56) = 0;
  }
  return a1;
}
