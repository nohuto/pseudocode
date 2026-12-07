/*
 * XREFs of ??$GetInteger@I@CLauncherSettings@@QEBAIPEBGI@Z
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall CLauncherSettings::GetInteger<unsigned int>(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = a3;
  v3 = 120;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
         L"Tile_AutoScrollRegionWidth",
         &v5) >= 0 )
  {
    return v5;
  }
  return v3;
}
