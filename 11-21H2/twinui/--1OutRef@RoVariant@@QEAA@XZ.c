/*
 * XREFs of ??1OutRef@RoVariant@@QEAA@XZ @ 0x180133700
 * Callers:
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$7 @ 0x1800DC970 (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$7.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$6 @ 0x1801F9C81 (_DragViewEventSource--DragEnter_--_1_--dtor$6.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$2 @ 0x180230DE1 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$2.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$5 @ 0x180230E05 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$5.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$8 @ 0x180230E29 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$8.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$11 @ 0x180230E4D (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$11.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$14 @ 0x180230E71 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$14.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$17 @ 0x180230E95 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$17.c)
 * Callees:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180044008 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x18004447C (--1RoVariant@@QEAA@XZ.c)
 */

void __fastcall RoVariant::OutRef::~OutRef(struct IInspectable **this)
{
  struct IInspectable *v1; // rbx
  struct IInspectableVtbl *v2; // rax
  int v3; // ecx
  struct IInspectableVtbl *lpVtbl; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = *this;
  RoVariant::RoVariant((RoVariant *)&lpVtbl, this[1]);
  v2 = lpVtbl;
  lpVtbl = v1->lpVtbl;
  v3 = (int)v1[1].lpVtbl;
  v1->lpVtbl = v2;
  LODWORD(v2) = v5;
  v5 = v3;
  LODWORD(v1[1].lpVtbl) = (_DWORD)v2;
  RoVariant::~RoVariant((RoVariant *)&lpVtbl);
}
