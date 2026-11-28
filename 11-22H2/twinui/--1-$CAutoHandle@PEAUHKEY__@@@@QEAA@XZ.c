/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801C7890
 * Callers:
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180006F60 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000FB80 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180010200 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x180204248 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180204450 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$0 @ 0x1803453B8 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0 @ 0x1803454D2 (_CPickerStatePersistence--GetUniqueId_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$1 @ 0x180345801 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0 @ 0x180345E0E (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1 @ 0x180345E1A (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2 @ 0x180345E26 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$2.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0 @ 0x180345FAC (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1 @ 0x180345FB8 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2 @ 0x180345FC4 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$2.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x18036F8DC (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2 @ 0x18041DC2C (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0 @ 0x18041E3AF (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1 @ 0x18041E3BB (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2 @ 0x18041E581 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3 @ 0x18041E58D (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = RegCloseKey(v1);
  return (int)v1;
}
