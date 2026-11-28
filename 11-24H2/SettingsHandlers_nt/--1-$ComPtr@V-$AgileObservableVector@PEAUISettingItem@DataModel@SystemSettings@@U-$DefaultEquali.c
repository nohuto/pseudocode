/*
 * XREFs of ??1?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180054F90
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount_::_1_::dtor$0 @ 0x1802AE84E (_SystemSettings--Personalization--CSlideshowFolderHelper--GetFolderCount_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU_::_1_::dtor$0 @ 0x1802B1275 (_SystemSettings--Personalization--ThemeHelper--AddThemesToCollection_WithNewLayoutAndMRU_--_1_--.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$0 @ 0x1802B12B0 (_SystemSettings--Personalization--ThemeHelper--AddThemeToCollection_--_1_--dtor$0.c)
 *     _std::optional_SystemSettings::Personalization::ThemeHelper_::emplace___::_1_::dtor$2 @ 0x1802B1E08 (_std--optional_SystemSettings--Personalization--ThemeHelper_--emplace___--_1_--dtor$2.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$1 @ 0x1802B1E21 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppToolCollection_--.c)
 *     _std::optional_SystemSettings::Personalization::ThemeHelper_::emplace___::_1_::dtor$4 @ 0x1802B1E3A (_std--optional_SystemSettings--Personalization--ThemeHelper_--emplace___--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot_::_1_::dtor$1 @ 0x1802BA10A (_SystemSettings--Personalization--LockScreenStatusSlot--LockScreenStatusSlot_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList_::_1_::dtor$0 @ 0x1802BC52E (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_FolderList_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$32 @ 0x1802BCAF9 (_SystemSettings--Personalization--LockScreenWidgetSetting--GetProperty_--_1_--dtor$32.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$2 @ 0x1802BE24F (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--_ea_1802BE24F.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_::_1_::dtor$0 @ 0x1802BE9B9 (_SystemSettings--Personalization--ThemeHelper--AddThemesToCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_HighlightEduThemes_::_1_::dtor$0 @ 0x1802BE9DD (_SystemSettings--Personalization--ThemeHelper--AddThemesToCollection_HighlightEduThemes_--_1_--d.c)
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$1 @ 0x1802BEAC2 (_SystemSettings--Personalization--ThemeHelper--LoadMissingCollectionsForReloadColle_ea_1802BEAC2.c)
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$2 @ 0x1802BEAD4 (_SystemSettings--Personalization--ThemeHelper--LoadMissingCollectionsForReloadColle_ea_1802BEAD4.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$0 @ 0x1802BEB5E (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::ReloadCollection_::_1_::dtor$1 @ 0x1802BEB70 (_SystemSettings--Personalization--ThemeHelper--ReloadCollection_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder_::_1_::dtor$0 @ 0x1802BEB82 (_SystemSettings--Personalization--CSlideshowFolderHelper--AddFolder_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::LockScreenStatusAppList_::_1_::dtor$1 @ 0x1802BF704 (_SystemSettings--Personalization--LockScreenStatusAppList--LockScreenStatusAppList_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRadioDataManagerSingleton::BuildRadioInstanceCollection_::_1_::dtor$1 @ 0x1802C6683 (_SystemSettings--DataModel--CRadioDataManagerSingleton--BuildRadioInstanceCollection_--_1_--dtor.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$2 @ 0x1802C6EE7 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolSlot--_ea_1802C6EE7.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::~ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // r9
  signed __int64 v2; // rcx
  __int64 result; // rax
  signed __int32 v4; // r8d
  bool v5; // zf
  signed __int32 v6; // r8d

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    v2 = *((_QWORD *)v1 + 11);
    while ( 1 )
    {
      result = (unsigned __int64)v2 >> 63;
      if ( v2 < 0 )
        break;
      if ( (_DWORD)v2 == 0x7FFFFFFF )
        return result;
      v4 = v2 - 1;
      result = _InterlockedCompareExchange64(v1 + 11, v2 - 1, v2);
      v5 = v2 == result;
      v2 = result;
      if ( v5 )
        goto LABEL_10;
    }
    do
    {
      v6 = *(_DWORD *)(2 * v2 + 0x10);
      if ( v6 == 0x7FFFFFFF )
        break;
      result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(2 * v2 + 16), v6 - 1, v6);
    }
    while ( v6 != (_DWORD)result );
    v4 = v6 - 1;
LABEL_10:
    if ( !v4 )
    {
      result = (*(__int64 (__fastcall **)(volatile signed __int64 *, __int64))(*v1 + 144))(v1, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        return (*(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                       + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return result;
}
