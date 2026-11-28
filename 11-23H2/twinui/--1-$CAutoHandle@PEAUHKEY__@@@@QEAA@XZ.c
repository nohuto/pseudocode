/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801C7320
 * Callers:
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180006F60 (-GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x18000FB80 (-GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPo.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180010200 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z @ 0x180203CD8 (-DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z.c)
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z @ 0x180203EE0 (-GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$0 @ 0x180344E48 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0 @ 0x180344F62 (_CPickerStatePersistence--GetUniqueId_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$1 @ 0x180345291 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0 @ 0x18034589E (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1 @ 0x1803458AA (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2 @ 0x1803458B6 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$2.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0 @ 0x180345A3C (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1 @ 0x180345A48 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2 @ 0x180345A54 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$2.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x18036F36C (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2 @ 0x18041D84C (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0 @ 0x18041DFCF (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1 @ 0x18041DFDB (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2 @ 0x18041E1A1 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3 @ 0x18041E1AD (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$3.c)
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
