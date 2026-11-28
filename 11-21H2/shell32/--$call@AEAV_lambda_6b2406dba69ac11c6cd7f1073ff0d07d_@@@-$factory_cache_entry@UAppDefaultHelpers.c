/*
 * XREFs of ??$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18050742C
 * Callers:
 *     ??$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@V_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@impl@winrt@@YA_N$$QEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x1805075EC (--$call_factory@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAp_ea_1805075EC.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ @ 0x180052AE8 (-unconditional_release_ref@-$com_ptr@UIUnknown@Foundation@Windows@winrt@@@winrt@@AEAAXXZ.c)
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z @ 0x180053108 (-create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x18010C4C1 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@winrt@@YA?AUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802F5FE0 (--$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>::call<_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_ &>(
        __int64 a1,
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 v4; // rax
  char v5; // di
  _QWORD *v6; // rdx
  signed int v7; // eax
  char v8; // di
  _QWORD *v9; // rdx
  signed int v10; // eax
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 v13[2]; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  char v16; // [rsp+60h] [rbp-10h] BYREF
  _BYTE v17[7]; // [rsp+61h] [rbp-Fh] BYREF

  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v14,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    54LL);
  winrt::get_activation_factory<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>(
    &v12,
    (__int64)v14);
  v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
  if ( !v12 )
  {
    v4 = 0LL;
    v13[0] = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  v15 = 0LL;
  (**v12)(v12, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v15);
  v4 = v15;
  v13[0] = v15;
  if ( !v15 )
    goto LABEL_3;
  v5 = 1;
LABEL_4:
  if ( v4 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(v13);
  if ( v5 )
  {
    v13[1] = (__int64)&qword_18075BB48;
    _InterlockedIncrement64(&qword_18075BB48);
    v3 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12;
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
            (signed __int64)v12,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_18075BB50);
      v3 = 0LL;
    }
    v9 = (_QWORD *)*a2;
    v17[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>
                                                              + 48LL))(
            winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::ApplicationDefaults::AppDefaultHelpers,winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
            *v9,
            v17);
    if ( v10 < 0 )
      winrt::throw_hresult(v10);
    v8 = v17[0];
    _InterlockedDecrement64(&qword_18075BB48);
  }
  else
  {
    v6 = (_QWORD *)*a2;
    v16 = 0;
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, char *))(*v3)[6])(v3, *v6, &v16);
    if ( v7 < 0 )
      winrt::throw_hresult(v7);
    v8 = v16;
  }
  if ( v3 )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref((__int64 *)&v12);
  return v8;
}
