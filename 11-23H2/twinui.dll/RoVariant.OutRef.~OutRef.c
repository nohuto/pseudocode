/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ
 * Callers:
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$7
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8
 *     _DragViewEventSource::DragEnter_::_1_::dtor$6
 *     _LaunchStoreForError_::_1_::dtor$19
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
