/*
 * XREFs of ??$get_activation_factory@UIJsonArrayStatics@Json@Data@Windows@winrt@@@winrt@@YA?AUIJsonArrayStatics@Json@Data@Windows@0@AEBUhstring@param@0@@Z @ 0x1805FC7B0
 * Callers:
 *     ??$call@AEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@?$factory_cache_entry@UJsonArray@Json@Data@Windows@winrt@@UIJsonArrayStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@Z @ 0x1805FBF44 (--$call@AEAV_lambda_c6c36710178f30b29279683ef7ed3b89_@@@-$factory_cache_entry@UJsonArray@Json@Da.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF790 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Data::Json::IJsonArrayStatics>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *result; // rax
  signed int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonArrayStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  result = a1;
  *a1 = v5;
  return result;
}
