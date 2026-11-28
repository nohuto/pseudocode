/*
 * XREFs of IsWindowsLockdownDangerousExtensionEnforcementOn @ 0x18048F83C
 * Callers:
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x18048E770 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 IsWindowsLockdownDangerousExtensionEnforcementOn()
{
  unsigned int v0; // ebx
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)WldpQueryPolicySettingEnabled2(L"WindowsLockdownDangerousExtensionEnforcement", &v2) >= 0 )
    return v2 != 0;
  return v0;
}
