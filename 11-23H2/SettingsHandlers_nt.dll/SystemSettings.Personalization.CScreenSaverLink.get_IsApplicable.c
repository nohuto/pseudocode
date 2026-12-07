/*
 * XREFs of ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall SystemSettings::Personalization::CScreenSaverLink::get_IsApplicable(
        SystemSettings::Personalization::CScreenSaverLink *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  bool v4; // di
  unsigned int v5; // r9d
  bool v6; // al
  int v8; // [rsp+48h] [rbp+10h] BYREF
  DWORD pdwValue; // [rsp+50h] [rbp+18h] BYREF

  v3 = 1;
  v4 = SLGetWindowsInformationDWORD(L"Personalization-Enabled", &pdwValue) >= 0 && pdwValue;
  v6 = !(unsigned int)IsOS_OS_ANYSERVER()
    || (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
              L"AllowPersonalization",
              v5,
              &v8) >= 0
    && v8;
  if ( !v4 || !v6 )
  {
    v3 = 0;
  }
  *a2 = v3;
  LOBYTE(v8) = v3;
  PersonalizeSettingsTelemetry::ScreenSaverLinkGetIsApplicable<bool>((char *)&v8);
  return 0LL;
}
