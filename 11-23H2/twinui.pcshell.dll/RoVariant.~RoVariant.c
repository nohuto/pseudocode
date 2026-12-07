/*
 * XREFs of ??1RoVariant@@QEAA@XZ
 * Callers:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1OutRef@RoVariant@@QEAA@XZ
 *     ?EnsureWindowPosition@CJumpViewExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?GetRectFromPropertySet@PeoplePaneViewManager@@AEAAJPEBGPEAUtagRECT@@@Z
 *     ?IsWindowVisibleInContactPanel@PeoplePaneViewManager@@AEAAJPEAUHWND__@@PEBGPEAH@Z
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewPropertiesChanging@CJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CPeopleBarJumpViewExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CQuickConnectExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$1
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$4
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$7
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1
 *     _CPeopleBarJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8
 *     _CQuickConnectExperienceManager::UpdateWindowPosition_::_1_::dtor$2
 *     _CShoulderTapExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3
 *     _PeoplePaneViewManager::GetRectFromPropertySet_::_1_::dtor$5
 *     _PeoplePaneViewManager::IsWindowVisibleInContactPanel_::_1_::dtor$5
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    if ( ((*((_DWORD *)this + 2) - 3) & 0xFFFFFFFB) == 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    }
  }
}
