/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x1801615F0
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$7 @ 0x1800F7F31 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$7.c)
 *     _LaunchStoreForError_::_1_::dtor$19 @ 0x1801632D0 (_LaunchStoreForError_--_1_--dtor$19.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$6 @ 0x1802154C3 (_DragViewEventSource--DragEnter_--_1_--dtor$6.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180247B26 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x180247B4A (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x180247B6E (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x180247B92 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x180247BB6 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x180247BDA (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180406AD4 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180008BC4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180008DFC (--1RoVariant@@QEAA@XZ.c)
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
