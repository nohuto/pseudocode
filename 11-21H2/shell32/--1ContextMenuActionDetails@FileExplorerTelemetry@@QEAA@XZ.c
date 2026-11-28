/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ @ 0x180220740
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0 @ 0x1802262DD (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$0.c)
 *     _CDefView::Invoke_::_1_::dtor$0 @ 0x18022A7F7 (_CDefView--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 26);
}
