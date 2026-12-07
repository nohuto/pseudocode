/*
 * XREFs of ?IsNPSMDesktopShellComponentEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 */

char IsNPSMDesktopShellComponentEnabled(void)
{
  return IsComponentEnabledInProfile((GUID *)&stru_18081A4C8);
}
