/*
 * XREFs of ?SetValue@ShellModeFileExplorerTouchImprovement@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x18009AE10
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800567A8 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement::SetValue(
        SystemSettings::ShellMode::ShellModeFileExplorerTouchImprovement *this,
        unsigned __int8 a2)
{
  signed int v2; // ebx

  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"FileExplorerInTouchImprovement",
         a2);
  if ( v2 >= 0 )
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"FileExplorerTouchImprovementSettingChange");
  return (unsigned int)v2;
}
