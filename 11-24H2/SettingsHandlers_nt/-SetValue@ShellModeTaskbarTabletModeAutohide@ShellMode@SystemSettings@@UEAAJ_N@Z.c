/*
 * XREFs of ?SetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800FA460
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800999E4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::SetValue(
        SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *this,
        unsigned __int8 a2)
{
  int v2; // ebx
  HWND WindowW; // rax

  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"TaskbarAutoHideInTabletMode",
         a2);
  if ( v2 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
      SendNotifyMessageW(WindowW, 0x5CAu, 0xAuLL, 0LL);
  }
  return (unsigned int)v2;
}
