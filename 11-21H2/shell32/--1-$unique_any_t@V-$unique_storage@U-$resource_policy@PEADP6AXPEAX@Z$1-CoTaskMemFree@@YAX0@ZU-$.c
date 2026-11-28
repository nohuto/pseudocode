/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180210FBC
 * Callers:
 *     _TelemetryCorrelationVectorServiceProvider::Increment_::_1_::dtor$0 @ 0x18014FB93 (_TelemetryCorrelationVectorServiceProvider--Increment_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$4 @ 0x1801529F1 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$4.c)
 *     _CDefView::_SetTextFilter_::_1_::dtor$0 @ 0x180153429 (_CDefView--_SetTextFilter_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$4 @ 0x180221C15 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$4.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$8 @ 0x180465E06 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(
        void **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
