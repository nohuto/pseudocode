/*
 * XREFs of ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1801ABA10
 * Callers:
 *     __lambda_dbf4d5fa76b25008956a204a151d89de_::operator()_::_1_::dtor$2 @ 0x1800DA619 (__lambda_dbf4d5fa76b25008956a204a151d89de_--operator()_--_1_--dtor$2.c)
 *     __lambda_dbf4d5fa76b25008956a204a151d89de_::operator()_::_1_::dtor$3 @ 0x1800DA62B (__lambda_dbf4d5fa76b25008956a204a151d89de_--operator()_--_1_--dtor$3.c)
 *     _CPickerStatePersistence::GetLastLocation_::_1_::dtor$0 @ 0x18034BE40 (_CPickerStatePersistence--GetLastLocation_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::GetUniqueId_::_1_::dtor$0 @ 0x18034BF5A (_CPickerStatePersistence--GetUniqueId_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::PersistLastLocation_::_1_::dtor$1 @ 0x18034C289 (_CPickerStatePersistence--PersistLastLocation_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$0 @ 0x18034C876 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$1 @ 0x18034C882 (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_CreatePersistenceKey_::_1_::dtor$2 @ 0x18034C88E (_CPickerStatePersistence--_CreatePersistenceKey_--_1_--dtor$2.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$0 @ 0x18034CA14 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$0.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$1 @ 0x18034CA20 (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$1.c)
 *     _CPickerStatePersistence::_GetPersistenceKey_::_1_::dtor$2 @ 0x18034CA2C (_CPickerStatePersistence--_GetPersistenceKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::dtor$2 @ 0x18041A976 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$0 @ 0x18041B053 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForThirdPartyApp_::_1_::dtor$1 @ 0x18041B05F (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForThirdPartyApp_--_1_--dtor$1.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$2 @ 0x18041B225 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$2.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey_::_1_::dtor$3 @ 0x18041B231 (_SplashScreen--CSplashScreenConfiguration--_GetSystemAppDataKey_--_1_--dtor$3.c)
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
