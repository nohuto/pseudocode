/*
 * XREFs of ??$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA_N$$QEAP6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@2@@Z@Z @ 0x180464C9C
 * Callers:
 *     ??$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@ZUAppDefaultHelpers@2345@U12345@V_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@impl@winrt@@YA_N$$QEAV_lambda_76e8b763b14b787f357bbb5b4d9a47cb_@@@Z @ 0x180464E0C (--$call_factory_cast@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@win.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x18010C4C1 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@winrt@@YA?AUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802F5FE0 (--$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<bool (*)(winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  __int64 v3; // rax
  char v4; // bl
  char v5; // bl
  __int64 v7[2]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-40h] BYREF
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h] BYREF

  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v8,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    54LL);
  winrt::get_activation_factory<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>(
    &v9,
    (__int64)v8);
  if ( !v9 )
  {
    v3 = 0LL;
    v7[0] = 0LL;
LABEL_3:
    v4 = 0;
    goto LABEL_4;
  }
  v10 = 0LL;
  (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v10);
  v3 = v10;
  v7[0] = v10;
  if ( !v10 )
    goto LABEL_3;
  v4 = 1;
LABEL_4:
  if ( v3 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v7);
  if ( v4 )
  {
    v7[1] = (__int64)&qword_18075BB48;
    _InterlockedIncrement64(&qword_18075BB48);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18075BB50);
    }
    v5 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>);
    _InterlockedDecrement64(&qword_18075BB48);
  }
  else
  {
    v5 = (*a2)((__int64 *)&v9);
  }
  if ( v9 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v9);
  return v5;
}
