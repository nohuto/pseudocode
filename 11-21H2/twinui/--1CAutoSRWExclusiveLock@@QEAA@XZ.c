/*
 * XREFs of ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x1802B47F0
 * Callers:
 *     _lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator() @ 0x1800B6D98 (_lambda_449761a5f5e5720e9fe9ff05d8a89831_--operator().c)
 *     _Windows::Internal::Shell::Chaining::ChainLink_ObjectWithSrwLock_::AppendChainLink_::_1_::dtor$1 @ 0x1802B5680 (_Windows--Internal--Shell--Chaining--ChainLink_ObjectWithSrwLock_--AppendChainLink_--_1_--dtor$1.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$2 @ 0x1802B8355 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$2.c)
 *     _wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____::_1_::dtor$1 @ 0x1802C6260 (_wil--ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____--_1_--dtor$1.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$0 @ 0x1802CB603 (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$0.c)
 *     __lambda_c08980453fdf8db8b180efb9baf16203_::operator()_::_1_::dtor$0 @ 0x1802CB6DD (__lambda_c08980453fdf8db8b180efb9baf16203_--operator()_--_1_--dtor$0.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$2 @ 0x1802E210A (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$4 @ 0x1802E2569 (_NotesManager--_CloseApplication_--_1_--dtor$4.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$2 @ 0x1802E3551 (_NotesManager--_DismissViewForFrame_--_1_--dtor$2.c)
 *     _NotesManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x1802E7AF9 (_NotesManager--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$1.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$4 @ 0x1802E814B (_NotesManager--_OnViewDestroyed_--_1_--dtor$4.c)
 *     _NotesManager::_StashPendingShowAsStandalone_::_1_::dtor$1 @ 0x1802EB88B (_NotesManager--_StashPendingShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingSizeAndPosition_::_1_::dtor$1 @ 0x1802EBA24 (_NotesManager--_StashPendingSizeAndPosition_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingTrySetSize_::_1_::dtor$1 @ 0x1802EBBFE (_NotesManager--_StashPendingTrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_StashPendingVisibility_::_1_::dtor$1 @ 0x1802EBD88 (_NotesManager--_StashPendingVisibility_--_1_--dtor$1.c)
 *     _CPickerInvoker::_CreatePickerController_::_1_::dtor$0 @ 0x18034D433 (_CPickerInvoker--_CreatePickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
