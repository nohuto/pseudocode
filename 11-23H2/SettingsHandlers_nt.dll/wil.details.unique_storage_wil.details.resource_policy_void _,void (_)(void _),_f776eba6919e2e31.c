/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?UnregisterWilFeatureConfigurationChange@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 * Callers:
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ
 * Callees:
 *     wil_details_RtlUnregisterFeatureConfigurationChangeNotification
 */

FARPROC __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::UnregisterWilFeatureConfigurationChange(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::UnregisterWilFeatureConfigurationChange(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(__int64 *a1)
{
  __int64 v1; // rcx
  FARPROC result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return wil_details_RtlUnregisterFeatureConfigurationChangeNotification(v1);
  }
  return result;
}
