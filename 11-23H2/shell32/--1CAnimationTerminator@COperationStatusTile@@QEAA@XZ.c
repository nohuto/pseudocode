/*
 * XREFs of ??1CAnimationTerminator@COperationStatusTile@@QEAA@XZ @ 0x1803F4210
 * Callers:
 *     _COperationStatusTile::ForceTerminateAnimationSiblingTileReceivedFocus_::_1_::dtor$0 @ 0x1803F6184 (_COperationStatusTile--ForceTerminateAnimationSiblingTileReceivedFocus_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelled_::_1_::dtor$0 @ 0x1803F7639 (_COperationStatusTile--OnCancelled_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCancelling_::_1_::dtor$0 @ 0x1803F76AD (_COperationStatusTile--OnCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandCancelling_::_1_::dtor$0 @ 0x1803F78B4 (_COperationStatusTile--OnCommandCancelling_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandPausing_::_1_::dtor$0 @ 0x1803F79D0 (_COperationStatusTile--OnCommandPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCommandResuming_::_1_::dtor$0 @ 0x1803F7B01 (_COperationStatusTile--OnCommandResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnCompleted_::_1_::dtor$0 @ 0x1803F7B75 (_COperationStatusTile--OnCompleted_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDiscovering_::_1_::dtor$0 @ 0x1803F7E19 (_COperationStatusTile--OnDiscovering_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDisplay_::_1_::dtor$0 @ 0x1803F7E7D (_COperationStatusTile--OnDisplay_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnDone_::_1_::dtor$0 @ 0x1803F7F75 (_COperationStatusTile--OnDone_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnError_::_1_::dtor$0 @ 0x1803F803F (_COperationStatusTile--OnError_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnExecuting_::_1_::dtor$0 @ 0x1803F89F7 (_COperationStatusTile--OnExecuting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnHidden_::_1_::dtor$0 @ 0x1803F8BC2 (_COperationStatusTile--OnHidden_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnIndeterminate_::_1_::dtor$0 @ 0x1803F8CCF (_COperationStatusTile--OnIndeterminate_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterrupting_::_1_::dtor$0 @ 0x1803F8E89 (_COperationStatusTile--OnInterrupting_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnInterruptingComplete_::_1_::dtor$0 @ 0x1803F8F87 (_COperationStatusTile--OnInterruptingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPaused_::_1_::dtor$0 @ 0x1803F94FA (_COperationStatusTile--OnPaused_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnPausing_::_1_::dtor$0 @ 0x1803F95D4 (_COperationStatusTile--OnPausing_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResuming_::_1_::dtor$0 @ 0x1803F9844 (_COperationStatusTile--OnResuming_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnResumingComplete_::_1_::dtor$0 @ 0x1803F98C5 (_COperationStatusTile--OnResumingComplete_--_1_--dtor$0.c)
 *     _COperationStatusTile::OnUpFrontConfirming_::_1_::dtor$0 @ 0x1803F99AD (_COperationStatusTile--OnUpFrontConfirming_--_1_--dtor$0.c)
 *     _COperationStatusTile::_CancelCore_::_1_::dtor$0 @ 0x1803FC25D (_COperationStatusTile--_CancelCore_--_1_--dtor$0.c)
 *     _COperationStatusTile::_ProcessEventTerminateAnimation_::_1_::dtor$0 @ 0x18040314C (_COperationStatusTile--_ProcessEventTerminateAnimation_--_1_--dtor$0.c)
 *     _COperationStatusTile::_SetDefaultKeyFocus_::_1_::dtor$0 @ 0x180403EF9 (_COperationStatusTile--_SetDefaultKeyFocus_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B8E60 (-Release@COperationStatusTile@@UEAAKXZ.c)
 */

void __fastcall COperationStatusTile::CAnimationTerminator::~CAnimationTerminator(COperationStatusTile **this)
{
  COperationStatusTile::Release(*this);
  *this = 0LL;
}
