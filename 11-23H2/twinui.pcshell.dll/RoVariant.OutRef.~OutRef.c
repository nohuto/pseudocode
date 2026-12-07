/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ
 * Callers:
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$2
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$5
 *     _CJumpViewExperienceManager::EnsureWindowPosition_::_1_::dtor$8
 *     _CJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2
 *     _CPeopleBarJumpViewExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$3
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$6
 *     _CQuickConnectExperienceManager::OnViewPropertiesChanging_::_1_::dtor$9
 *     _CQuickConnectExperienceManager::UpdateWindowPosition_::_1_::dtor$3
 *     _CShoulderTapExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2
 *     _CShoulderTapExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4
 *     _CShoulderTapExperienceManager::OnViewPropertiesChanging_::_1_::dtor$6
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$7
 *     _PeoplePaneViewManager::GetRectFromPropertySet_::_1_::dtor$6
 *     _PeoplePaneViewManager::GetRectFromPropertySet_::_1_::dtor$8
 *     _PeoplePaneViewManager::IsWindowVisibleInContactPanel_::_1_::dtor$6
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1RoVariant@@QEAA@XZ
 */

void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rbx
  struct IInspectableVtbl *lpVtbl; // rcx
  struct IInspectableVtbl *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&v3, this[1]);
  lpVtbl = v1->lpVtbl;
  v1->lpVtbl = v3;
  v3 = lpVtbl;
  LODWORD(lpVtbl) = v1[1].lpVtbl;
  LODWORD(v1[1].lpVtbl) = v4;
  v4 = (int)lpVtbl;
  RoVariant::~RoVariant((RoVariant *)&v3);
}
