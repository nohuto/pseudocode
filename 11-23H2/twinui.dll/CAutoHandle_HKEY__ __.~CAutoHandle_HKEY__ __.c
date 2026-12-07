/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 * Callers:
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$0
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$1
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(HKEY *a1)
{
  HKEY v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = RegCloseKey(v1);
  }
  return (int)v1;
}
