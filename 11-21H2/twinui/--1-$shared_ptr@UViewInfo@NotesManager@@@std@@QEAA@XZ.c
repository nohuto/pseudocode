/*
 * XREFs of ??1?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAA@XZ @ 0x1802CA2C4
 * Callers:
 *     _std::make_shared_NotesManager::ViewInfo_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___&_Microsoft::WRL::ComPtr_IApplicationFrameWrapper__&__::_1_::dtor$1 @ 0x1802C9DDB (_std--make_shared_NotesManager--ViewInfo_Windows--Internal--Shell--ViewManagerInterop--IViewWrap.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$1 @ 0x1802CB60F (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$1.c)
 *     __lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator()_::_1_::dtor$2 @ 0x1802CB61B (__lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator()_--_1_--dtor$2.c)
 *     _NotesManager::HideNote_::_1_::dtor$1 @ 0x1802CDB0A (_NotesManager--HideNote_--_1_--dtor$1.c)
 *     _NotesManager::OnIdleStateFlagsChanged_::_1_::dtor$0 @ 0x1802CF73C (_NotesManager--OnIdleStateFlagsChanged_--_1_--dtor$0.c)
 *     _NotesManager::ShowNote_::_1_::dtor$1 @ 0x1802D101B (_NotesManager--ShowNote_--_1_--dtor$1.c)
 *     _NotesManager::TrySetSize_::_1_::dtor$1 @ 0x1802E18AF (_NotesManager--TrySetSize_--_1_--dtor$1.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::dtor$1 @ 0x1802E20FE (_NotesManager--_CheckForClosingViewDestruction_--_1_--dtor$1.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$0 @ 0x1802E3539 (_NotesManager--_DismissViewForFrame_--_1_--dtor$0.c)
 *     _NotesManager::_DismissViewForFrame_::_1_::dtor$1 @ 0x1802E3545 (_NotesManager--_DismissViewForFrame_--_1_--dtor$1.c)
 *     _NotesManager::_FocusOnNextView_::_1_::dtor$1 @ 0x1802E3DC0 (_NotesManager--_FocusOnNextView_--_1_--dtor$1.c)
 *     _NotesManager::_GetViewSizeAndPosition_::_1_::dtor$0 @ 0x1802E4F4D (_NotesManager--_GetViewSizeAndPosition_--_1_--dtor$0.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::dtor$1 @ 0x1802E6301 (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--dtor$1.c)
 *     _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$1 @ 0x1802E6F8D (_NotesManager--_MoveFocusToLastActiveWindow_--_1_--dtor$1.c)
 *     _NotesManager::_NotifyWindowSizePositionChange_::_1_::dtor$2 @ 0x1802E7986 (_NotesManager--_NotifyWindowSizePositionChange_--_1_--dtor$2.c)
 *     _NotesManager::_OnViewDestroyed_::_1_::dtor$3 @ 0x1802E813F (_NotesManager--_OnViewDestroyed_--_1_--dtor$3.c)
 *     _NotesManager::_SetFocusToAnotherView_::_1_::dtor$1 @ 0x1802E9605 (_NotesManager--_SetFocusToAnotherView_--_1_--dtor$1.c)
 *     _NotesManager::_SetViewSizeAndPosition_::_1_::dtor$0_0 @ 0x1802E9D4F (_NotesManager--_SetViewSizeAndPosition_--_1_--dtor$0_0.c)
 *     _NotesManager::_SetWindowVisibility_::_1_::dtor$1 @ 0x1802EA215 (_NotesManager--_SetWindowVisibility_--_1_--dtor$1.c)
 *     _NotesManager::_ShowAsStandalone_::_1_::dtor$1 @ 0x1802EA886 (_NotesManager--_ShowAsStandalone_--_1_--dtor$1.c)
 *     _NotesManager::_ShowView_::_1_::dtor$1_0 @ 0x1802EB3A0 (_NotesManager--_ShowView_--_1_--dtor$1_0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<NotesManager::ViewInfo>::~shared_ptr<NotesManager::ViewInfo>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
