/*
 * XREFs of ?CreateNumberValue@JsonValue@Json@Data@Windows@winrt@@SA@N@Z @ 0x1801E50FC
 * Callers:
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1801E517C (-EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV-$ComPtr@V-$AgileO.c)
 * Callees:
 *     ??$call@AEAV_lambda_24df58806cc5abd3d861a8c193996bf4_@@@?$factory_cache_entry@UJsonValue@Json@Data@Windows@winrt@@UIJsonValueStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_24df58806cc5abd3d861a8c193996bf4_@@@Z @ 0x1801E4534 (--$call@AEAV_lambda_24df58806cc5abd3d861a8c193996bf4_@@@-$factory_cache_entry@UJsonValue@Json@Da.c)
 *     ??R_lambda_24df58806cc5abd3d861a8c193996bf4_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt@@@Z @ 0x1801E5094 (--R_lambda_24df58806cc5abd3d861a8c193996bf4_@@QEBA@AEBUIJsonValueStatics@Json@Data@Windows@winrt.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Data::Json::JsonValue::CreateNumberValue(double a1, double a2)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rbx
  double *v5; // [rsp+40h] [rbp+8h] BYREF
  double v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v7; // [rsp+50h] [rbp+18h]

  v6 = a2;
  v3 = v2;
  v5 = &v6;
  v7 = &qword_1804090F8;
  _InterlockedIncrement64(&qword_1804090F8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics> )
  {
    _lambda_24df58806cc5abd3d861a8c193996bf4_::operator()(
      (__int64)&v5,
      v2,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>);
    _InterlockedDecrement64(&qword_1804090F8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804090F8);
    winrt::impl::factory_cache_entry<winrt::Windows::Data::Json::JsonValue,winrt::Windows::Data::Json::IJsonValueStatics>::call<_lambda_24df58806cc5abd3d861a8c193996bf4_ &>(
      (__int64)v2,
      (__int64)v2,
      (__int64)&v5);
  }
  return v3;
}
