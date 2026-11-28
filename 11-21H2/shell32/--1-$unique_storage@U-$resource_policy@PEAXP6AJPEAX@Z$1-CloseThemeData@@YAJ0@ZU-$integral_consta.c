/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9ED0
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E9EC4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-.c)
 *     _lambda_7b07d5d539588b97197886d2b02b917a_::operator() @ 0x18011E860 (_lambda_7b07d5d539588b97197886d2b02b917a_--operator().c)
 *     _lambda_86ddb6e31c3dd43531c1b64baa282077_::operator() @ 0x18011E990 (_lambda_86ddb6e31c3dd43531c1b64baa282077_--operator().c)
 *     _lambda_e51008f86f939c190206d9e3ea379de6_::operator() @ 0x180134234 (_lambda_e51008f86f939c190206d9e3ea379de6_--operator().c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x18041B15C (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x18048D10C (--1CCIDGroupControl@@UEAA@XZ.c)
 *     _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x1804A56F0 (_lambda_a03b92e4fb919f59dd226c79772b848b_--operator().c)
 *     _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1805FCE70 (_lambda_57c271e5238ca578bceb4913422a2e66_--operator().c)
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
