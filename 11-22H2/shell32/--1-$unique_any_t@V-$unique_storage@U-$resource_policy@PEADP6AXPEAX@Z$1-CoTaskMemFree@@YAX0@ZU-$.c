/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E3228
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180076088 (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$4 @ 0x180185132 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$4.c)
 *     _TelemetryCorrelationVectorServiceProvider::ToString_::_1_::dtor$0 @ 0x180185229 (_TelemetryCorrelationVectorServiceProvider--ToString_--_1_--dtor$0.c)
 *     _CDefView::PaintComplete_::_1_::dtor$0 @ 0x180187F92 (_CDefView--PaintComplete_--_1_--dtor$0.c)
 *     _CDefView::_SetTextFilter_::_1_::dtor$0 @ 0x180188179 (_CDefView--_SetTextFilter_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$4 @ 0x180369396 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$4.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$8 @ 0x1804EE0C3 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(
        void **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
