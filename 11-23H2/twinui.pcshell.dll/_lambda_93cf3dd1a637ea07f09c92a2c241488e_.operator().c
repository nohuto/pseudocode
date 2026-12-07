/*
 * XREFs of ??R_lambda_93cf3dd1a637ea07f09c92a2c241488e_@@QEBA@AEBUIAppInfoStatics@ApplicationModel@Windows@winrt@@@Z
 * Callers:
 *     _anonymous_namespace_::TryGetPackagedAppDisplayName
 * Callees:
 *     ?GetFromAppUserModelId@?$consume_Windows_ApplicationModel_IAppInfoStatics@UIAppInfoStatics@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 */

_QWORD *__fastcall _lambda_93cf3dd1a637ea07f09c92a2c241488e_::operator()(_QWORD **a1, _QWORD *a2, __int64 *a3)
{
  winrt::impl::consume_Windows_ApplicationModel_IAppInfoStatics<winrt::Windows::ApplicationModel::IAppInfoStatics>::GetFromAppUserModelId(
    a3,
    a2,
    *a1);
  return a2;
}
