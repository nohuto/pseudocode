/*
 * XREFs of IsDeveloperModePolicyApplied @ 0x1801365B0
 * Callers:
 *     IsDeveloperModeEnabled @ 0x18000A9C0 (IsDeveloperModeEnabled.c)
 * Callees:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x18013654C (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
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
