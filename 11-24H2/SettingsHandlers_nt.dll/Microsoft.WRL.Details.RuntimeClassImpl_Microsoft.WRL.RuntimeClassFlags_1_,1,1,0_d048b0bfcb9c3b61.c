/*
 * XREFs of ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPackageInfo@DataModel@SystemSettings@@@Details@WRL@Microsoft@@UEAA@XZ
 * Callers:
 *     ??1?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1?$SimpleKeyValuePair@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@I@3456@$0A@@Internal@Collections@Foundation@Windows@@UEAA@XZ
 *     ??1CAppInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??1CAppTileData@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??1ChunkElementIterator@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAA@XZ
 *     ??1CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAA@XZ
 *     ??1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??1Iterator@?$HashMap@PEAUHSTRING__@@IU?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@MEAA@XZ
 *     ??1LanguageIMESettingDBHolder@DataModel@SystemSettings@@UEAA@XZ
 *     ??1RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAA@XZ
 *     ??1SplitIterator@?$NaiveSplitView@PEAUHSTRING__@@IU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@I@3456@U?$DefaultHashMapOptions@PEAUHSTRING__@@IU?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@3456@@Internal@Collections@Foundation@Windows@@UEAA@XZ
 *     ??1TrayScaInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??_E?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_E?$RuntimeClass@U?$IKeyValuePair@PEAUHSTRING__@@I@Collections@Foundation@Windows@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_ECLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_ECLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_ECLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  result = (unsigned __int64)v1 >> 63;
  if ( v1 < 0 )
  {
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release((volatile signed __int32 *)(2 * v1));
  }
  return result;
}
