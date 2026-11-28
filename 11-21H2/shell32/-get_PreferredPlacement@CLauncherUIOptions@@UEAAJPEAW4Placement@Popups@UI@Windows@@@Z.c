/*
 * XREFs of ?get_PreferredPlacement@CLauncherUIOptions@@UEAAJPEAW4Placement@Popups@UI@Windows@@@Z @ 0x1800F1860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherUIOptions::get_PreferredPlacement(
        CLauncherUIOptions *this,
        enum Windows::UI::Popups::Placement *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 24);
  return 0LL;
}
