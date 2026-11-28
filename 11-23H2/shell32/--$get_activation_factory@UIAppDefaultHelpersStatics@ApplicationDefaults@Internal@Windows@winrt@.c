/*
 * XREFs of ??$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@winrt@@YA?AUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x180349360
 * Callers:
 *     ??$call@AEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z @ 0x180349114 (--$call@AEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@-$factory_cache_entry@UAppDefaultHelpers.c)
 *     ??$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@2@@Z@Z @ 0x1804EC5D0 (--$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@-$fact.c)
 *     ??$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18059EEC4 (--$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@-$factory_cache_entry@UAppDefaultHelpers.c)
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z @ 0x1800BF060 (--$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA-AUhresult@1@AEBUhstring@param@1@AEBUg.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *result; // rax
  signed int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v4,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>,
    (__int64)&v5);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  result = a1;
  *a1 = v5;
  return result;
}
