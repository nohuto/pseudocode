/*
 * XREFs of ?IsRunningInWininit@@YA_NXZ
 * Callers:
 *     ?OneCoreSkipDwmLaunch@@YA_NXZ
 * Callees:
 *     <none>
 */

bool IsRunningInWininit(void)
{
  return GetModuleHandleW(L"wininit.exe") != 0LL;
}
