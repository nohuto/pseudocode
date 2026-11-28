/*
 * XREFs of ??$get_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@winrt@@YA?AUICompositionEffectSourceParameterFactory@Composition@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x1800531B0
 * Callers:
 *     ??$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@?$factory_cache_entry@UCompositionEffectSourceParameter@Composition@UI@Windows@winrt@@UICompositionEffectSourceParameterFactory@2345@@impl@winrt@@QEAA?AUCompositionEffectSourceParameter@Composition@UI@Windows@2@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@Z @ 0x180051E84 (--$call@AEAV_lambda_1abbe8280a29f580a90c8f77076b81f0_@@@-$factory_cache_entry@UCompositionEffect.c)
 * Callees:
 *     ??$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1800533D0 (--$get_runtime_activation_factory@UICompositionEffectSourceParameterFactory@Composition@UI@Windo.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v3 = *(unsigned int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::UI::Composition::ICompositionEffectSourceParameterFactory>(
                          v5,
                          a2,
                          &v6);
  if ( (int)v3 < 0 )
    winrt::throw_hresult(v3);
  result = a1;
  *a1 = v6;
  return result;
}
