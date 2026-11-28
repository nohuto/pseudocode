/*
 * XREFs of ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x180068348
 * Callers:
 *     ?OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180069550 (-OnSingletonInit@CHighContrastHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?Unregister@?$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180069EBC (-Unregister@-$CSingletonHelper@PEAUAppEnumNotification@StorageSenseHandlers@SystemSettings@@@Dat.c)
 *     ?OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ @ 0x180070D00 (-OnSingletonInit@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ @ 0x18008BD10 (-DoGenericAsyncWork@CActivationDescription@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008D870 (-GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x1800932B0 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800A7BA0 (-DoGetValueAsyncWork@CExtensionListSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z @ 0x1800A85FC (-SetContract@CAppListHelper@StorageSenseHandlers@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800BB090 (-DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1800BBFF0 (-OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectabl.c)
 *     ?RuntimeClassInitialize@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x1800F1420 (-RuntimeClassInitialize@CQuickMachineRecoveryAutoRemediation@DataModel@SystemSettings@@QEAAJPEBU.c)
 *     ?RuntimeClassInitialize@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x1800F148C (-RuntimeClassInitialize@CQuickMachineRecoveryCloudRemediation@DataModel@SystemSettings@@QEAAJPEB.c)
 *     ?RuntimeClassInitialize@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x1800F14F8 (-RuntimeClassInitialize@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@QEAAJPEBUSe.c)
 *     ?RuntimeClassInitialize@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@QEAAJPEBUSettingDBItem@23@@Z @ 0x1800F1564 (-RuntimeClassInitialize@CQuickMachineRecoveryTimeToReboot@DataModel@SystemSettings@@QEAAJPEBUSet.c)
 *     ?Unregister@?$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800F1D14 (-Unregister@-$CSingletonHelper@W4QuickMachineRecoveryEvent@DataModel@SystemSettings@@@DataModel@.c)
 *     ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1800FC904 (-InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?Unregister@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017D6A8 (-Unregister@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@Syste.c)
 *     ?OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801ACBD0 (-OnSingletonInit@CAppsFolderNotificationSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B2C80 (-DoGetValueAsyncWork@CUserTileAppList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ @ 0x1801B8590 (-OnSingletonInit@CExtendedChangeNotificationSingleton@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait(__int64 a1)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 42) && *(_QWORD *)(a1 + 16) )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)(a1 + 16), &dwindex);
  return *(unsigned int *)(a1 + 160);
}
