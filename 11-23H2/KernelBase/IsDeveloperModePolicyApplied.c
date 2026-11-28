/*
 * XREFs of IsDeveloperModePolicyApplied @ 0x180164EC0
 * Callers:
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18008B41C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 * Callees:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x180164E54 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall IsDeveloperModePolicyApplied(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // edx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0xFFFF;
  result = GetUnlockPolicyValue(L"AllowDevelopmentWithoutDevLicense", &v4);
  v3 = 0;
  if ( (int)result >= 0 )
  {
    LOBYTE(v3) = v4 < 2;
    *a1 = v3;
  }
  return result;
}
