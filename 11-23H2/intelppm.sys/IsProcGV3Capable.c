/*
 * XREFs of IsProcGV3Capable
 * Callers:
 *     ValidatePStateCapability
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsProcGV3Capable()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  GetCpuIdInfo(1u, &v1);
  return (BYTE8(v1) & 0x80) != 0;
}
