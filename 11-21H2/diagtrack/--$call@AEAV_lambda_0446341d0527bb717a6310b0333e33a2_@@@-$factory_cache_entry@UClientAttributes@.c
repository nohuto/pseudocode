/*
 * XREFs of ??$call@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@?$factory_cache_entry@UClientAttributes@Flighting@Internal@Windows@winrt@@UICommonTargetingAttributesFactory@2345@@impl@winrt@@QEAA?AUClientAttributes@Flighting@Internal@Windows@2@AEAV_lambda_0446341d0527bb717a6310b0333e33a2_@@@Z @ 0x18020373C
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ??R_lambda_0446341d0527bb717a6310b0333e33a2_@@QEBA?AUClientAttributes@Flighting@Internal@Windows@winrt@@AEBUICommonTargetingAttributesFactory@2345@@Z @ 0x1800268C8 (--R_lambda_0446341d0527bb717a6310b0333e33a2_@@QEBA-AUClientAttributes@Flighting@Internal@Windows.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800F5708 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800F82DC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013C6D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@Z.c)
 *     WINRT_IMPL_InterlockedPushEntrySList @ 0x180183099 (WINRT_IMPL_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@winrt@@YA?AUICommonTargetingAttributesFactory@Flighting@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180203870 (--$get_activation_factory@UICommonTargetingAttributesFactory@Flighting@Internal@Windows@winrt@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::factory_cache_entry<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>::call<_lambda_0446341d0527bb717a6310b0333e33a2_ &>(
        void (__fastcall ***a1)(_QWORD, __int64 *, __int64 *),
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rax
  char v6; // di
  __int64 v8[2]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-20h] BYREF
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  v11 = a1;
  v9[0] = L"Windows.Internal.Flighting.ClientAttributes";
  v9[1] = 43LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v9);
  winrt::get_activation_factory<winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>(&v11, v10);
  if ( !v11 )
  {
    v5 = 0LL;
    v8[0] = 0LL;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v12 = 0LL;
  (**v11)(v11, &winrt::impl::guid_v<winrt::impl::IAgileObject>, &v12);
  v5 = v12;
  v8[0] = v12;
  if ( !v12 )
    goto LABEL_3;
  v6 = 1;
LABEL_4:
  if ( v5 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v8);
  if ( v6 )
  {
    v8[1] = (__int64)&qword_180403938;
    _InterlockedIncrement64(&qword_180403938);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>,
            (signed __int64)v11,
            0LL) )
    {
      v11 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180403940);
    }
    _lambda_0446341d0527bb717a6310b0333e33a2_::operator()(
      a3,
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Flighting::ClientAttributes,winrt::Windows::Internal::Flighting::ICommonTargetingAttributesFactory>);
    _InterlockedDecrement64(&qword_180403938);
  }
  else
  {
    _lambda_0446341d0527bb717a6310b0333e33a2_::operator()(a3, a2, (__int64 *)&v11);
  }
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v11);
  return a2;
}
