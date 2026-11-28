/*
 * XREFs of ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1801AE3B4
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AE8FC (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGKPEBG@Z @ 0x18011641C (-ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGKPEBG@Z.c)
 */

bool GetInstalledBrowserChannelInfo()
{
  bool ExePath; // bl
  unsigned __int16 *v1; // r8
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  HKEY__ v5; // [rsp+250h] [rbp-228h] BYREF

  ExePath = 0;
  _o_wcscpy_s(SubKey, 260LL, L"Software\\Microsoft\\EdgeUpdate\\Clients\\");
  _o_wcscat_s(SubKey, 260LL, L"{56EB18F8-B008-4CBD-B6D2-8C97FE7E9062}");
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20219u, &hKey) )
  {
    ExePath = BrowserChannels::Private::ReadExePath(
                (BrowserChannels::Private *)hKey,
                (unsigned __int16 *)&v5,
                v1,
                (const WCHAR *)L"msedge.exe");
    RegCloseKey(hKey);
  }
  return ExePath;
}
