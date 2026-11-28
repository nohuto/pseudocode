/*
 * XREFs of ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x1802A3EB4
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1801551B0 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180099890 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 CSlideshowSettings::s_PolicyAllowsSlideshow(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // r9d
  DWORD pdwValue; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v0 = 1;
  if ( !GetSystemMetrics(67) )
  {
    pdwValue = 0;
    v4 = 0;
    if ( SLGetWindowsInformationDWORD(L"Personalization-Enabled", &pdwValue) >= 0
      && pdwValue
      && (!IsOS(0x1Du)
       || (int)SHRegGetBOOLWithREGSAM(
                 HKEY_LOCAL_MACHINE,
                 (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Personalization",
                 (const WCHAR *)L"AllowPersonalization",
                 v1,
                 &v4) >= 0
       && v4) )
    {
      return 0;
    }
  }
  return v0;
}
