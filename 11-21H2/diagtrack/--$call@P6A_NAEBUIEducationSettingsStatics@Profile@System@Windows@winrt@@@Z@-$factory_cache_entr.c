/*
 * XREFs of ??$call@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@Z@?$factory_cache_entry@UEducationSettings@Profile@System@Windows@winrt@@UIEducationSettingsStatics@2345@@impl@winrt@@QEAA_N$$QEAP6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@2@@Z@Z @ 0x180191144
 * Callers:
 *     ??$call_factory_cast@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@ZUEducationSettings@2345@U12345@V_lambda_0379b32abc0657f54a544af3521b1cb2_@@@impl@winrt@@YA_N$$QEAV_lambda_0379b32abc0657f54a544af3521b1cb2_@@@Z @ 0x180191288 (--$call_factory_cast@P6A_NAEBUIEducationSettingsStatics@Profile@System@Windows@winrt@@@ZUEducati.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1800F8304 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180183099 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_runtime_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180191348 (--$get_runtime_activation_factory@UIEducationSettingsStatics@Profile@System@Windows@winrt@@@impl.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::impl::factory_cache_entry<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>::call<bool (*)(winrt::Windows::System::Profile::IEducationSettingsStatics const &)>(
        __int64 a1,
        __int64 (__fastcall **a2)(__int64 *))
{
  int *v3; // rax
  __int64 v4; // rax
  char v5; // bl
  char v6; // al
  char v7; // bl
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v12[40]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+90h] [rbp+20h] BYREF
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+A0h] [rbp+30h] BYREF
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+A8h] [rbp+38h] BYREF

  v13 = a1;
  v11[0] = L"Windows.System.Profile.EducationSettings";
  v11[1] = 40LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v12, (__int64)v11);
  v15 = 0LL;
  v3 = (int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::System::Profile::IEducationSettingsStatics>(
                &v13,
                v12,
                &v15);
  winrt::check_hresult(*v3);
  v14 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v15;
  if ( !v15 )
  {
    v4 = 0LL;
    v10[0] = 0LL;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  v9 = 0LL;
  (**v15)(v15, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v9);
  v4 = v9;
  v10[0] = v9;
  if ( !v9 )
    goto LABEL_3;
  v5 = 1;
LABEL_4:
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v10);
  if ( v5 )
  {
    v10[1] = (__int64)&qword_180403A38;
    _InterlockedIncrement64(&qword_180403A38);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>,
            (signed __int64)v14,
            0LL) )
    {
      v14 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180403A40);
    }
    v6 = (*a2)(&winrt::impl::factory_cache_entry_v<winrt::Windows::System::Profile::EducationSettings,winrt::Windows::System::Profile::IEducationSettingsStatics>);
    _InterlockedDecrement64(&qword_180403A38);
  }
  else
  {
    v6 = (*a2)((__int64 *)&v14);
  }
  v7 = v6;
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v14);
  return v7;
}
