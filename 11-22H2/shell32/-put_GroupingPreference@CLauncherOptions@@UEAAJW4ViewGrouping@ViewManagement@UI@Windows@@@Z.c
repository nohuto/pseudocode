/*
 * XREFs of ?put_GroupingPreference@CLauncherOptions@@UEAAJW4ViewGrouping@ViewManagement@UI@Windows@@@Z @ 0x1800E6470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::put_GroupingPreference(__int64 a1, int a2)
{
  *(_DWORD *)(a1 - 36) = a2;
  return 0LL;
}
