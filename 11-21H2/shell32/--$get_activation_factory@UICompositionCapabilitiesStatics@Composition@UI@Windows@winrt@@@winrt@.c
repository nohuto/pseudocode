/*
 * XREFs of ??$get_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@winrt@@YA?AUICompositionCapabilitiesStatics@Composition@UI@Windows@0@AEBUhstring@param@0@@Z @ 0x18005314C
 * Callers:
 *     ??$call@P6A?AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilitiesStatics@2345@@Z@?$factory_cache_entry@UCompositionCapabilities@Composition@UI@Windows@winrt@@UICompositionCapabilitiesStatics@2345@@impl@winrt@@QEAA?AUCompositionCapabilities@Composition@UI@Windows@2@$$QEAP6A?AU34562@AEBUICompositionCapabilitiesStatics@4562@@Z@Z @ 0x180052B10 (--$call@P6A-AUCompositionCapabilities@Composition@UI@Windows@winrt@@AEBUICompositionCapabilities.c)
 * Callees:
 *     ??$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x180053324 (--$get_runtime_activation_factory@UICompositionCapabilitiesStatics@Composition@UI@Windows@winrt@.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::get_activation_factory<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *result; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v3 = *(unsigned int *)winrt::impl::get_runtime_activation_factory<winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics>(
                          v5,
                          a2,
                          &v6);
  if ( (int)v3 < 0 )
    winrt::throw_hresult(v3);
  result = a1;
  *a1 = v6;
  return result;
}
