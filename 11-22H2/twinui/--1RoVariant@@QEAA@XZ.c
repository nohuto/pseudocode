/*
 * XREFs of ??1RoVariant@@QEAA@XZ @ 0x180008DFC
 * Callers:
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180008680 (-OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChang.c)
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z @ 0x180008BC4 (--0RoVariant@@QEAA@PEAUIInspectable@@_N@Z.c)
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3 @ 0x1800F859F (_CSingleViewShellExperience--OnViewPropertiesChangedBase_--_1_--dtor$3.c)
 *     ??1OutRef@RoVariant@@QEAA@XZ @ 0x180161B60 (--1OutRef@RoVariant@@QEAA@XZ.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x180162BF4 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     _LaunchStoreForError_::_1_::dtor$18 @ 0x180163834 (_LaunchStoreForError_--_1_--dtor$18.c)
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180215500 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     _DragViewEventSource::DragEnter_::_1_::dtor$5 @ 0x180215A27 (_DragViewEventSource--DragEnter_--_1_--dtor$5.c)
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180247800 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1 @ 0x18024808A (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$1.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4 @ 0x1802480AE (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$4.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7 @ 0x1802480D2 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$7.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10 @ 0x1802480F6 (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$10.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13 @ 0x18024811A (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$13.c)
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16 @ 0x18024813E (_CSoftLandingExperienceManager--OnViewPropertiesChanging_--_1_--dtor$16.c)
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180406EB4 (-_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
