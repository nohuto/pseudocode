/*
 * XREFs of ??$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18059EEC4
 * Callers:
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18059F06C (--$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAp_ea_18059F06C.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x1800C21B0 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x1800F206D (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800FDC88 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@winrt@@YA?AUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180349360 (--$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_ &>(
        __int64 a1,
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  _QWORD *v4; // rdx
  signed int v5; // eax
  _QWORD *v7; // rdx
  signed int v8; // eax
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v11[4]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+58h] [rbp-18h] BYREF
  char v13; // [rsp+60h] [rbp-10h] BYREF
  _BYTE v14[7]; // [rsp+61h] [rbp-Fh] BYREF

  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v11,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    54);
  winrt::get_activation_factory<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>(&v9, v11);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v9;
  if ( v9 && (v12 = 0LL, (**v9)(v9, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12), (v10[0] = v12) != 0) )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v10);
    v10[1] = (__int64)&qword_18082B7A8;
    _InterlockedIncrement64(&qword_18082B7A8);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
            (signed __int64)v9,
            0LL) )
    {
      v9 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18082B7B0);
    }
    v4 = (_QWORD *)*a2;
    v13 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>
                                                            + 48LL))(
           winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
           *v4,
           &v13);
    if ( v5 < 0 )
      winrt::throw_hresult(v5);
    _InterlockedDecrement64(&qword_18082B7A8);
    if ( v9 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v9);
    return v13;
  }
  else
  {
    v7 = (_QWORD *)*a2;
    v14[0] = 0;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _BYTE *))(*v3)[6])(v3, *v7, v14);
    if ( v8 < 0 )
      winrt::throw_hresult(v8);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v9);
    return v14[0];
  }
}
