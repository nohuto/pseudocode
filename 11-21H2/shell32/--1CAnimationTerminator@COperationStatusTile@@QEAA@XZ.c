/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x18036DA40
 * Callers:
 *     _COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus_::_1_::dtor$0 @ 0x18036FD64 (_COperationStatusTile--ForceTerminateAnimationSiblingTileReceivedFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelled_::_1_::dtor$0 @ 0x1803716C9 (_COperationStatusTile--OnCancelled_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelling_::_1_::dtor$0 @ 0x18037173D (_COperationStatusTile--OnCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandCancelling_::_1_::dtor$0 @ 0x180371926 (_COperationStatusTile--OnCommandCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandPausing_::_1_::dtor$0 @ 0x180371A22 (_COperationStatusTile--OnCommandPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0 @ 0x180371B33 (_COperationStatusTile--OnCommandResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCompleted_::_1_::dtor$0 @ 0x180371BA5 (_COperationStatusTile--OnCompleted_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDiscovering_::_1_::dtor$0 @ 0x180371E49 (_COperationStatusTile--OnDiscovering_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDisplay_::_1_::dtor$0 @ 0x180371EAD (_COperationStatusTile--OnDisplay_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDone_::_1_::dtor$0 @ 0x180371FA7 (_COperationStatusTile--OnDone_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnError_::_1_::dtor$0 @ 0x18037206F (_COperationStatusTile--OnError_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnExecuting_::_1_::dtor$0 @ 0x180372A27 (_COperationStatusTile--OnExecuting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x180372BF2 (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnIndeterminate_::_1_::dtor$0 @ 0x180372D4F (_COperationStatusTile--OnIndeterminate_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterrupting_::_1_::dtor$0 @ 0x180373009 (_COperationStatusTile--OnInterrupting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterruptingComplete_::_1_::dtor$0 @ 0x180373107 (_COperationStatusTile--OnInterruptingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPaused_::_1_::dtor$0 @ 0x1803737AA (_COperationStatusTile--OnPaused_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPausing_::_1_::dtor$0 @ 0x180373884 (_COperationStatusTile--OnPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResuming_::_1_::dtor$0 @ 0x180373AF4 (_COperationStatusTile--OnResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResumingComplete_::_1_::dtor$0 @ 0x180373B75 (_COperationStatusTile--OnResumingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnUpFrontConfirming_::_1_::dtor$0 @ 0x180373C5D (_COperationStatusTile--OnUpFrontConfirming_--_1_--dtor$0.c)
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0 @ 0x180377661 (_COperationStatusTile--_CancelCore_--_1_--dtor$0.c)
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x18037F8F1 (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x180380DC1 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1803758C0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
