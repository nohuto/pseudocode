/*
 * XREFs of ??$get_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@winrt@@YA?AUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@0@AEBUhstring@param@0@@Z @ 0x1802F5FE0
 * Callers:
 *     ??$call@AEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@Z @ 0x1802F5D78 (--$call@AEAV_lambda_eb01145886a701f5d98dc0244c742400_@@@-$factory_cache_entry@UAppDefaultHelpers.c)
 *     ??$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA_N$$QEAP6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@2@@Z@Z @ 0x180464C9C (--$call@P6A_NAEBUIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@Z@-$fact.c)
 *     ??$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@?$factory_cache_entry@UAppDefaultHelpers@ApplicationDefaults@Internal@Windows@winrt@@UIAppDefaultHelpersStatics@2345@@impl@winrt@@QEAA_NAEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@Z @ 0x18050742C (--$call@AEAV_lambda_6b2406dba69ac11c6cd7f1073ff0d07d_@@@-$factory_cache_entry@UAppDefaultHelpers.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802F6044 (--$get_runtime_activation_factory@UIAppDefaultHelpersStatics@ApplicationDefaults@Internal@Window.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>(
        _QWORD *a1,
        __int64 a2)
{
  signed int v3; // ecx
  _QWORD *result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v3 = *(_DWORD *)winrt::impl::get_runtime_activation_factory<winrt::Windows::Internal::ApplicationDefaults::IAppDefaultHelpersStatics>(
                    v5,
                    a2,
                    &v6);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  result = a1;
  *a1 = v6;
  return result;
}
