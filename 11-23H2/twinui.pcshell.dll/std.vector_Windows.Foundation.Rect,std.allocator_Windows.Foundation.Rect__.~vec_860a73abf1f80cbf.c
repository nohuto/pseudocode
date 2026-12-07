/*
 * XREFs of ??1?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@Text@Shell@Internal@4@@Z
 *     _CShellSnapComponent::OnWindowArrangementEvent_::_1_::dtor$3
 *     _CSnapAssistControllerBase::StartGuidedSnapAssist_::_1_::dtor$0
 *     _CSnapAssistControllerBase::TriggerSnapAssistFromApplicationArrangedNotification_::_1_::dtor$3
 *     _CSnapAssistControllerBase::TriggerSnapAssistWithRegions_::_1_::dtor$2
 *     _KeyboardHosting::TabTipAdapter::OnInputAppRequestedHide_::_1_::dtor$2
 *     _KeyboardHosting::TabTipAdapter::OnInputAppRequestedShow_::_1_::dtor$2
 *     _PWSLayoutPolicyManager::ValidateDefaultLayoutXML_::_1_::dtor$0
 *     _PWSLayoutPolicyManager::ValidateLayoutModificationXML_::_1_::dtor$0
 *     _SnapFlyoutHost::GetGuidedSnapAssistRegions_::_1_::dtor$0
 *     _SnapLayoutHelpers::GetOtherColumns_::_1_::dtor$0
 *     _TaskbarLayoutPolicyManager::ValidateDefaultLayoutXML_::_1_::dtor$0
 *     _TaskbarLayoutPolicyManager::ValidateLayoutModificationXML_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::Show_::_1_::dtor$1
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::LoadSchema_::_1_::dtor$0
 *     _WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile_::_1_::dtor$0
 *     _winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::SnapWindow_::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

// attributes: thunk
void __fastcall std::vector<Windows::Foundation::Rect>::~vector<Windows::Foundation::Rect>(__int64 a1)
{
  std::vector<Geometry::CRect>::_Tidy(a1);
}
