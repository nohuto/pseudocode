/*
 * XREFs of ??1RoVariant@@QEAA@XZ @ 0x18004447C
 * Callers:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180044008 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x1800444B4 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x1800DC95E (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x180133700 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013430C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F97B0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$5 @ 0x1801F9C75 (_DragViewEventSource--DragEnter_--_1_--dtor$5.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180230640 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x180230DD5 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4 @ 0x180230DF9 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$4.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x180230E1D (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10 @ 0x180230E41 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$10.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13 @ 0x180230E65 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$13.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16 @ 0x180230E89 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$16.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x1804041A4 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RoVariant::~RoVariant(RoVariant *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    if ( ((*((_DWORD *)this + 2) - 3) & 0xFFFFFFFB) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
