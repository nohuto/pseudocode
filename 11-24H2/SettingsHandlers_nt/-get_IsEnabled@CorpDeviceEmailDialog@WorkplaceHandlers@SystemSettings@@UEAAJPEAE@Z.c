/*
 * XREFs of ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801F4540
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z @ 0x1801EF4D4 (--$EnrollmentBlocked@AEAY0BL@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BL@$$CBG@Z.c)
 *     ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x1801EF530 (--$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::get_IsEnabled(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        unsigned __int8 *a2)
{
  const WCHAR *v3; // rcx
  const WCHAR *v4; // rcx
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF
  int pvData; // [rsp+60h] [rbp+18h] BYREF

  pvData = 0;
  *a2 = 1;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
         L"Enabled",
         0x10010u,
         0LL,
         &pvData,
         &pcbData) )
  {
    pcbData = 4;
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
      L"Enabled",
      0x20010010u,
      0LL,
      &pvData,
      &pcbData);
  }
  if ( pvData )
  {
    CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[27]>(v3);
    *a2 = 0;
  }
  if ( *a2 )
  {
    pcbData = 0;
    if ( (int)IsManagementRegistrationAllowed(&pcbData) >= 0 && !pcbData )
    {
      CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[29]>(v4);
      *a2 = 0;
    }
  }
  return 0LL;
}
