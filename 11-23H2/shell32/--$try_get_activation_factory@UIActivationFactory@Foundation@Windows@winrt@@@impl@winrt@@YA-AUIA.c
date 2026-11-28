/*
 * XREFs of ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z @ 0x18015FED8
 * Callers:
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z @ 0x18015FE80 (--$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foun.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x180160218 (--4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z @ 0x1802716B0 (--$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA-.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z @ 0x180271D70 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z.c)
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x1802722C4 (--1hresult_out_of_bounds@winrt@@QEAA@XZ.c)
 */

_QWORD *__fastcall winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *result; // rax
  int v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v8[24]; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v6, a2, &v7);
  if ( v6 < 0 )
  {
    winrt::hresult_error::hresult_error(v8);
    if ( a3 )
      winrt::hresult_error::operator=(a3, v8);
    winrt::hresult_out_of_bounds::~hresult_out_of_bounds((winrt::hresult_out_of_bounds *)v8);
  }
  result = a1;
  *a1 = v7;
  return result;
}
