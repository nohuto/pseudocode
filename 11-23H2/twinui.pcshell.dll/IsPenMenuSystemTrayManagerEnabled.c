/*
 * XREFs of ?IsPenMenuSystemTrayManagerEnabled@@YA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 */

char IsPenMenuSystemTrayManagerEnabled(void)
{
  return IsComponentEnabledInProfile(&CLSID_PenMenuSystemTrayManager);
}
