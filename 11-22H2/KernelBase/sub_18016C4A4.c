/*
 * XREFs of sub_18016C4A4 @ 0x18016C4A4
 * Callers:
 *     IsDeveloperModePolicyApplied @ 0x18016C510 (IsDeveloperModePolicyApplied.c)
 *     IsSideloadingPolicyApplied @ 0x18016C560 (IsSideloadingPolicyApplied.c)
 * Callees:
 *     GetPersistedRegistryValueW @ 0x18006B4B0 (GetPersistedRegistryValueW.c)
 */

__int64 __fastcall sub_18016C4A4(const WCHAR *a1, _DWORD *a2)
{
  __int64 result; // rax

  *a2 = 0xFFFF;
  result = GetPersistedRegistryValueW(
             (__int64)L"AppxPolicies",
             L"SOFTWARE\\Policies\\Microsoft\\Windows\\Appx",
             a1,
             0x10u,
             0LL,
             a2,
             4u,
             0LL);
  if ( (_DWORD)result == 2 )
    return 0LL;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
