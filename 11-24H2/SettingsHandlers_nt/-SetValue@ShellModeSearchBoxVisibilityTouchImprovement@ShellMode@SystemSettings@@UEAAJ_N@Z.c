/*
 * XREFs of ?SetValue@ShellModeSearchBoxVisibilityTouchImprovement@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800FA350
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement::SetValue(
        SystemSettings::ShellMode::ShellModeSearchBoxVisibilityTouchImprovement *this,
        unsigned __int8 a2)
{
  int v2; // ebx

  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"SearchBoxVisibleInTouchImprovement",
         a2 ^ 1u);
  if ( v2 >= 0 )
  {
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"SearchBoxTouchImprovementSettingChange");
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"TraySettings");
  }
  return (unsigned int)v2;
}
