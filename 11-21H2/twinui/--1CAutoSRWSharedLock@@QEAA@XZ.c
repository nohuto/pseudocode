/*
 * XREFs of ??1CAutoSRWSharedLock@@QEAA@XZ @ 0x1802B4814
 * Callers:
 *     _NotesManager::_SubscribeToServicesInner_::_1_::dtor$0 @ 0x1800DDD69 (_NotesManager--_SubscribeToServicesInner_--_1_--dtor$0.c)
 *     _NotesManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1800DDD7B (_NotesManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _ModalExperienceDialog::HandleChainLinkEventInternal_::_1_::dtor$6 @ 0x1802B8385 (_ModalExperienceDialog--HandleChainLinkEventInternal_--_1_--dtor$6.c)
 *     _wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc____::_1_::dtor$1 @ 0x1802C5FE0 (_wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc____--_1_--dtor$1.c)
 *     _wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::dtor$1 @ 0x1802C6080 (_wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____--_1_--dtor$1.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$2 @ 0x1802CDF10 (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$2.c)
 *     _NotesManager::_CloseApplication_::_1_::dtor$3 @ 0x1802E2524 (_NotesManager--_CloseApplication_--_1_--dtor$3.c)
 *     _NotesManager::_FindFrameWrapper_::_1_::dtor$0 @ 0x1802E368E (_NotesManager--_FindFrameWrapper_--_1_--dtor$0.c)
 *     _NotesManager::_FixUpNoteWindowOwners_::_1_::dtor$3 @ 0x1802E3B14 (_NotesManager--_FixUpNoteWindowOwners_--_1_--dtor$3.c)
 *     _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::dtor$1 @ 0x1802E4268 (_NotesManager--_GetExistingWindowSizeAndPositions_--_1_--dtor$1.c)
 *     _NotesManager::_GetMonitorForAllStickies_::_1_::dtor$1 @ 0x1802E4A0E (_NotesManager--_GetMonitorForAllStickies_--_1_--dtor$1.c)
 *     _NotesManager::_GetNoteFrameWindows_::_1_::dtor$1 @ 0x1802E4C7A (_NotesManager--_GetNoteFrameWindows_--_1_--dtor$1.c)
 *     _NotesManager::_GetViewInfo_::_1_::dtor$0 @ 0x1802E4EBD (_NotesManager--_GetViewInfo_--_1_--dtor$0.c)
 *     _NotesManager::_HandleDisableActivationTimeoutPolicyTimerReturn_::_1_::dtor$2 @ 0x1802E58C6 (_NotesManager--_HandleDisableActivationTimeoutPolicyTimerReturn_--_1_--dtor$2.c)
 *     _NotesManager::_HandlePenWorkspaceThumbnailBufferChange_::_1_::dtor$3 @ 0x1802E602F (_NotesManager--_HandlePenWorkspaceThumbnailBufferChange_--_1_--dtor$3.c)
 *     _NotesManager::_HandleViewCreated_::_1_::dtor$0 @ 0x1802E65E2 (_NotesManager--_HandleViewCreated_--_1_--dtor$0.c)
 *     _NotesManager::_MoveWindowsInsideRect_::_1_::dtor$1 @ 0x1802E732C (_NotesManager--_MoveWindowsInsideRect_--_1_--dtor$1.c)
 *     _NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor$0 @ 0x1802E797A (_NotesManager--_NotifyWindowSizePositionChange_--_1_--dtor$0.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$2 @ 0x1802E9611 (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$2.c)
 *     _NotesManager::_ShowView_::_1_::dtor$2 @ 0x1802EB3AC (_NotesManager--_ShowView_--_1_--dtor$2.c)
 *     _CPickerInvoker::Cancel_::_1_::dtor$1 @ 0x18034CEA7 (_CPickerInvoker--Cancel_--_1_--dtor$1.c)
 *     _CPickerInvoker::_GetPickerController_::_1_::dtor$0 @ 0x18034D4E0 (_CPickerInvoker--_GetPickerController_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoSRWSharedLock::~CAutoSRWSharedLock(RTL_SRWLOCK **this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *this;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
