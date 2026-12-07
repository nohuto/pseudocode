/*
 * XREFs of ?IsWirelessAppDiscoverabilityEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 */

char IsWirelessAppDiscoverabilityEnabled(void)
{
  return IsComponentEnabledInProfile((GUID *)&stru_18081CD18);
}
