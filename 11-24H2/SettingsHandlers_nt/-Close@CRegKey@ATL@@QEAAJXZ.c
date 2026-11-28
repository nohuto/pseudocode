/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180043200
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__ @ 0x18000DCA0 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_Fin.c)
 *     SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__ @ 0x18000DE30 (SystemSettings--DataModel--_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsS.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800644F8 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x180066CA0 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x180067160 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?SetValue@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180099CC0 (-SetValue@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180099DC0 (-SetValue@CMaximizeWindowsSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x18027A724 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18027AF14 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x18027B698 (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z @ 0x18027BFD0 (-GetLogonConfigList@StartList@@SAXAEAV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@A.c)
 *     ?HandleFirstTime@StartList@@AEAAJAEBV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@AEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@3@AEAVCRegKey@3@@Z @ 0x18027C718 (-HandleFirstTime@StartList@@AEAAJAEBV-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@AT.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18027CE2C (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x18027D5B8 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x18027DC94 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18027E230 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x18027EB28 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x18027FCAC (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ @ 0x180280F08 (-IsActive@ScreenTintHelper@ScreenTint@@SA_NXZ.c)
 *     ScreenTint::IsColorFilteringActive @ 0x180280FF4 (ScreenTint--IsColorFilteringActive.c)
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x1802810D4 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x180281F44 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1802828B4 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::Close(HKEY *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = *this;
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *this = 0LL;
  }
  return result;
}
