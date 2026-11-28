/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ @ 0x18036817C
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0 @ 0x18036CF52 (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 26);
}
