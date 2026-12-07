/*
 * XREFs of HUBHSM_SettingHubConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     HUBPARENT_SetHubConfiguration
 */

__int64 __fastcall HUBHSM_SettingHubConfiguration(__int64 a1)
{
  HUBPARENT_SetHubConfiguration(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
