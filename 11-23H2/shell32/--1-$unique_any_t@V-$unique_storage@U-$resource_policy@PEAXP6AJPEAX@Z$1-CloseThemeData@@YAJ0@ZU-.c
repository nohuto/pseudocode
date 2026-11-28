/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2230
 * Callers:
 *     __lambda_b16a9e63397112e17e997b743180f37f_::operator()_::_1_::dtor$0 @ 0x18011E17A (__lambda_b16a9e63397112e17e997b743180f37f_--operator()_--_1_--dtor$0.c)
 *     __lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator()_::_1_::dtor$0 @ 0x180125523 (__lambda_abfbc1e647b513f0e1e51710bd9f6f2b_--operator()_--_1_--dtor$0.c)
 *     __lambda_d3a27e523a809b1c52c8d6d5d88d7b31_::operator()_::_1_::dtor$0 @ 0x180138CBF (__lambda_d3a27e523a809b1c52c8d6d5d88d7b31_--operator()_--_1_--dtor$0.c)
 *     __lambda_f277d3c648c9209581dee58520eaaf11_::operator()_::_1_::dtor$0 @ 0x1801666C1 (__lambda_f277d3c648c9209581dee58520eaaf11_--operator()_--_1_--dtor$0.c)
 *     __lambda_a03b92e4fb919f59dd226c79772b848b_::operator()_::_1_::dtor$0 @ 0x1805386EA (__lambda_a03b92e4fb919f59dd226c79772b848b_--operator()_--_1_--dtor$0.c)
 *     __lambda_57c271e5238ca578bceb4913422a2e66_::operator()_::_1_::dtor$0 @ 0x1806AEFF3 (__lambda_57c271e5238ca578bceb4913422a2e66_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
