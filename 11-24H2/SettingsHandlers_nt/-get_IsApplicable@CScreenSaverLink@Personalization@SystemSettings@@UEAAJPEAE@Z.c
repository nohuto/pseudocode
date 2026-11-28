/*
 * XREFs of ?get_IsApplicable@CScreenSaverLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18018A0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x180185198 (--$ScreenSaverLinkGetIsApplicable@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x180186DFC (-IsOS_OS_ANYSERVER@@YAHXZ.c)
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
  DWORD v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  v3 = 1;
  v4 = SLGetWindowsInformationDWORD(L"Personalization-Enabled", &v9) >= 0 && v9;
  v8 = 0;
  v6 = !(unsigned int)IsOS_OS_ANYSERVER()
    || (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
              (const WCHAR *)L"AllowPersonalization",
              v5,
              &v8) >= 0
    && v8;
  if ( !v4 || !v6 )
    v3 = 0;
  *a2 = v3;
  LOBYTE(v8) = v3;
  PersonalizeSettingsTelemetry::ScreenSaverLinkGetIsApplicable<bool>((char *)&v8);
  return 0LL;
}
