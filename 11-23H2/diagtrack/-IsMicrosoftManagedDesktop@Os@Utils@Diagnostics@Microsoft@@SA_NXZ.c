/*
 * XREFs of ?IsMicrosoftManagedDesktop@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18001FBEC
 * Callers:
 *     ?GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ @ 0x18001FB80 (-GetRequiredEscalationPermissions@ScenarioDef@Diagnostics@Microsoft@@UEBAKXZ.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180118864 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

char Microsoft::Diagnostics::Utils::Os::IsMicrosoftManagedDesktop(void)
{
  char v0; // cl
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v2 = *(_OWORD *)&off_18036F298;
  v3 = *(_OWORD *)&off_18036F2A8;
  if ( (int)((__int64 (__fastcall *)(__int64, __int128 *, __int128 *, int *))Microsoft::Diagnostics::Utils::Registry::GetDword)(
              -2147483646LL,
              &v3,
              &v2,
              &v4) < 0 )
    return 0;
  v0 = 1;
  if ( v4 != 1 )
    return 0;
  return v0;
}
