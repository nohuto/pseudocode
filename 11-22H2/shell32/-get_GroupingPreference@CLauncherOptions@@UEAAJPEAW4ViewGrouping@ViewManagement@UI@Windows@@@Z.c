/*
 * XREFs of ?get_GroupingPreference@CLauncherOptions@@UEAAJPEAW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x1800E62A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::get_GroupingPreference(
        CLauncherOptions *this,
        enum Windows::UI::ViewManagement::ViewGrouping *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this - 9);
  return 0LL;
}
