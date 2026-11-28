/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ @ 0x180367980
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0 @ 0x18036C742 (_CDefView--FireContextMenuTelemetryEvent_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 26);
}
