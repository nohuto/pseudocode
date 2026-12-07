/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ
 * Callers:
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0
 *     _COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus_::_1_::dtor$0
 *     _COperationStatusTile::OnCancelled_::_1_::dtor$0
 *     _COperationStatusTile::OnCancelling_::_1_::dtor$0
 *     _COperationStatusTile::OnCommandCancelling_::_1_::dtor$0
 *     _COperationStatusTile::OnCommandPausing_::_1_::dtor$0
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0
 *     _COperationStatusTile::OnCompleted_::_1_::dtor$0
 *     _COperationStatusTile::OnDiscovering_::_1_::dtor$0
 *     _COperationStatusTile::OnDisplay_::_1_::dtor$0
 *     _COperationStatusTile::OnDone_::_1_::dtor$0
 *     _COperationStatusTile::OnError_::_1_::dtor$0
 *     _COperationStatusTile::OnExecuting_::_1_::dtor$0
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0
 *     _COperationStatusTile::OnIndeterminate_::_1_::dtor$0
 *     _COperationStatusTile::OnInterrupting_::_1_::dtor$0
 *     _COperationStatusTile::OnInterruptingComplete_::_1_::dtor$0
 *     _COperationStatusTile::OnPaused_::_1_::dtor$0
 *     _COperationStatusTile::OnPausing_::_1_::dtor$0
 *     _COperationStatusTile::OnResuming_::_1_::dtor$0
 *     _COperationStatusTile::OnResumingComplete_::_1_::dtor$0
 *     _COperationStatusTile::OnUpFrontConfirming_::_1_::dtor$0
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
