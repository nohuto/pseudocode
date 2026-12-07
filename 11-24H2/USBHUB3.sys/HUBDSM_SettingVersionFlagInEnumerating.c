/*
 * XREFs of HUBDSM_SettingVersionFlagInEnumerating
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_SetDeviceVersionFlag
 */

__int64 __fastcall HUBDSM_SettingVersionFlagInEnumerating(__int64 a1)
{
  HUBMISC_SetDeviceVersionFlag(*(_QWORD *)(a1 + 960));
  return 4077LL;
}
