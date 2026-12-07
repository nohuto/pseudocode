/*
 * XREFs of RtlpHpEnvQueryProcessorCount
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     __security_check_cookie
 *     NtQuerySystemInformation
 */

__int64 RtlpHpEnvQueryProcessorCount()
{
  bool v0; // sf
  __int64 result; // rax
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  v0 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0;
  result = 1LL;
  if ( !v0 )
  {
    return SystemInformation[56];
  }
  return result;
}
