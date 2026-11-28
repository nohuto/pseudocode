/*
 * XREFs of ?GetPlaceModeOption@CLauncherUIMode@@UEAAJPEAW4PLACE_MODE_OPTION@@@Z @ 0x18017FC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIMode::GetPlaceModeOption(CLauncherUIMode *this, enum PLACE_MODE_OPTION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 27);
  return 0LL;
}
