/*
 * XREFs of ??1ContextMenuActionDetails@FileExplorerTelemetry@@QEAA@XZ
 * Callers:
 *     _CDefView::FireContextMenuTelemetryEvent_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall FileExplorerTelemetry::ContextMenuActionDetails::~ContextMenuActionDetails(
        FileExplorerTelemetry::ContextMenuActionDetails *this)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 26);
}
