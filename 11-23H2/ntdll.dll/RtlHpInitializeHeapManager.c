/*
 * XREFs of RtlHpInitializeHeapManager
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     NtQuerySystemInformation
 *     RtlHpHeapManagerInitialize
 *     RtlHpHeapManagerStart
 */

int __fastcall RtlHpInitializeHeapManager(__int64 a1)
{
  int result; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE SystemInformation[40]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v8; // [rsp+68h] [rbp-30h]

  v6 = 0x4000LL;
  RtlHpHeapManagerInitialize(a1, &v6);
  RtlpHpEnvHandle = 0LL;
  result = NtQuerySystemInformation(SystemEmulationBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( result >= 0 )
  {
    return RtlHpHeapManagerStart(v3, v2, v4, v5, v8 + 1);
  }
  return result;
}
