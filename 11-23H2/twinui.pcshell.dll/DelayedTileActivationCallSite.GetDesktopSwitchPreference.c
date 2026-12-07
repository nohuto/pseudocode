/*
 * XREFs of ?GetDesktopSwitchPreference@DelayedTileActivationCallSite@@UEAAJPEAW4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DelayedTileActivationCallSite::GetDesktopSwitchPreference(
        DelayedTileActivationCallSite *this,
        enum IAM_DESKTOP_SWITCH_OPTION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  return 0LL;
}
