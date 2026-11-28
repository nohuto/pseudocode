/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2064
 * Callers:
 *     _lambda_b16a9e63397112e17e997b743180f37f_::operator() @ 0x18011CB10 (_lambda_b16a9e63397112e17e997b743180f37f_--operator().c)
 *     _lambda_09d7d226fb211c5849549cace9fbbc38_::operator() @ 0x180123C0C (_lambda_09d7d226fb211c5849549cace9fbbc38_--operator().c)
 *     _lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator() @ 0x180123DA4 (_lambda_abfbc1e647b513f0e1e51710bd9f6f2b_--operator().c)
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z @ 0x180124F64 (-GetDefaultThemeFont@AccessibilityHelpers@@YA-AUtagLOGFONTW@@PEAUHWND__@@@Z.c)
 *     _lambda_d3a27e523a809b1c52c8d6d5d88d7b31_::operator() @ 0x180137D5C (_lambda_d3a27e523a809b1c52c8d6d5d88d7b31_--operator().c)
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator() @ 0x180165F5C (_lambda_f277d3c648c9209581dee58520eaaf11_--operator().c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
        void **a1)
{
  void *v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return CloseThemeData(v1);
  return result;
}
