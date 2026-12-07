/*
 * XREFs of IsWindowsLockdownDangerousExtensionEnforcementOn
 * Callers:
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 IsWindowsLockdownDangerousExtensionEnforcementOn()
{
  unsigned int v0; // ebx
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)WldpQueryPolicySettingEnabled2((__int64)L"WindowsLockdownDangerousExtensionEnforcement", (__int64)&v2) >= 0 )
  {
    return v2 != 0;
  }
  return v0;
}
