/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 * Callers:
 *     ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 *     _lambda_09d7d226fb211c5849549cace9fbbc38_::operator()
 *     _lambda_abfbc1e647b513f0e1e51710bd9f6f2b_::operator()
 *     _lambda_b16a9e63397112e17e997b743180f37f_::operator()
 *     _lambda_d3a27e523a809b1c52c8d6d5d88d7b31_::operator()
 *     _lambda_f277d3c648c9209581dee58520eaaf11_::operator()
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
  {
    return CloseThemeData(v1);
  }
  return result;
}
