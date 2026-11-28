/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x1803F4A30
 * Callers:
 *     _COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus_::_1_::dtor$0 @ 0x1803F69A4 (_COperationStatusTile--ForceTerminateAnimationSiblingTileReceivedFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelled_::_1_::dtor$0 @ 0x1803F7E59 (_COperationStatusTile--OnCancelled_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelling_::_1_::dtor$0 @ 0x1803F7ECD (_COperationStatusTile--OnCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandCancelling_::_1_::dtor$0 @ 0x1803F80D4 (_COperationStatusTile--OnCommandCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandPausing_::_1_::dtor$0 @ 0x1803F81F0 (_COperationStatusTile--OnCommandPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0 @ 0x1803F8321 (_COperationStatusTile--OnCommandResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCompleted_::_1_::dtor$0 @ 0x1803F8395 (_COperationStatusTile--OnCompleted_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDiscovering_::_1_::dtor$0 @ 0x1803F8639 (_COperationStatusTile--OnDiscovering_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDisplay_::_1_::dtor$0 @ 0x1803F869D (_COperationStatusTile--OnDisplay_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDone_::_1_::dtor$0 @ 0x1803F8795 (_COperationStatusTile--OnDone_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnError_::_1_::dtor$0 @ 0x1803F885F (_COperationStatusTile--OnError_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnExecuting_::_1_::dtor$0 @ 0x1803F9217 (_COperationStatusTile--OnExecuting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x1803F93E2 (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnIndeterminate_::_1_::dtor$0 @ 0x1803F94EF (_COperationStatusTile--OnIndeterminate_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterrupting_::_1_::dtor$0 @ 0x1803F96A9 (_COperationStatusTile--OnInterrupting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterruptingComplete_::_1_::dtor$0 @ 0x1803F97A7 (_COperationStatusTile--OnInterruptingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPaused_::_1_::dtor$0 @ 0x1803F9D1A (_COperationStatusTile--OnPaused_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPausing_::_1_::dtor$0 @ 0x1803F9DF4 (_COperationStatusTile--OnPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResuming_::_1_::dtor$0 @ 0x1803FA064 (_COperationStatusTile--OnResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResumingComplete_::_1_::dtor$0 @ 0x1803FA0E5 (_COperationStatusTile--OnResumingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnUpFrontConfirming_::_1_::dtor$0 @ 0x1803FA1CD (_COperationStatusTile--OnUpFrontConfirming_--_1_--dtor$0.c)
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0 @ 0x1803FCA7D (_COperationStatusTile--_CancelCore_--_1_--dtor$0.c)
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x18040396C (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x180404719 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B89F0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
