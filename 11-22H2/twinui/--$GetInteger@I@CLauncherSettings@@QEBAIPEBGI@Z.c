/*
 * XREFs of ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z @ 0x1802B8574
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802B8768 (--0CRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall CLauncherSettings::GetInteger<unsigned int>(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = 120;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         (const WCHAR *)L"Tile_AutoScrollRegionWidth",
         &v5) >= 0 )
    return v5;
  return v3;
}
