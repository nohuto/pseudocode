/*
 * XREFs of ??1RoVariant@@QEAA@XZ
 * Callers:
 *     ??0RoVariant@@QEAA@PEAUIInspectable@@_N@Z
 *     ??1OutRef@RoVariant@@QEAA@XZ
 *     ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z
 *     ?OnViewPropertiesChangedBase@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     _CSingleViewShellExperience::OnViewPropertiesChangedBase_::_1_::dtor$3
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$1
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$10
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$13
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$16
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$4
 *     _CSoftLandingExperienceManager::OnViewPropertiesChanging_::_1_::dtor$7
 *     _DragViewEventSource::DragEnter_::_1_::dtor$5
 *     _LaunchStoreForError_::_1_::dtor$18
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
