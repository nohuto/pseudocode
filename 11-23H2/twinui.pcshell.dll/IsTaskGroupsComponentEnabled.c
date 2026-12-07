/*
 * XREFs of ?IsTaskGroupsComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 */

char IsTaskGroupsComponentEnabled(void)
{
  return IsComponentEnabledInProfile((GUID *)&stru_18081A3E0);
}
