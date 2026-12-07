/*
 * XREFs of ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 * Callers:
 *     ??$try_get_activation_factory@UCompositor@Composition@UI@Windows@winrt@@UIActivationFactory@Foundation@45@@winrt@@YA?A_PAEAUhresult_error@0@@Z
 * Callees:
 *     ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 *     ??1hresult_out_of_bounds@winrt@@QEAA@XZ
 *     ??4hresult_error@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall winrt::impl::try_get_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _QWORD *a1,
        __int64 *a2,
        __int64 a3)
{
  _QWORD *result; // rax
  signed int v6; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+28h] [rbp-30h] BYREF
  OLECHAR *v8[3]; // [rsp+30h] [rbp-28h] BYREF

  v7 = 0LL;
  winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>(&v6, a2, &v7);
  if ( v6 < 0 )
  {
    winrt::hresult_error::hresult_error((__int64)v8, v6);
    if ( a3 )
    {
      winrt::hresult_error::operator=(a3, (__int64 *)v8);
    }
    winrt::hresult_out_of_bounds::~hresult_out_of_bounds(v8);
  }
  result = a1;
  *a1 = v7;
  return result;
}
