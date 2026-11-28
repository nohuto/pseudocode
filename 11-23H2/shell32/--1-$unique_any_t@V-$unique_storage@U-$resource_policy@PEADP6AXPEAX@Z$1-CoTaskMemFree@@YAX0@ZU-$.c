/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E3518
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x1800B107C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$4 @ 0x18018741F (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$4.c)
 *     _TelemetryCorrelationVectorServiceProvider::ToString_::_1_::dtor$0 @ 0x18018767C (_TelemetryCorrelationVectorServiceProvider--ToString_--_1_--dtor$0.c)
 *     _CDefView::PaintComplete_::_1_::dtor$0 @ 0x1801884AA (_CDefView--PaintComplete_--_1_--dtor$0.c)
 *     _CDefView::_SetTextFilter_::_1_::dtor$0 @ 0x180188625 (_CDefView--_SetTextFilter_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$4 @ 0x180368B96 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$4.c)
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$8 @ 0x1804EDA33 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$8.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(
        void **a1)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
