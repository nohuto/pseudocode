/*
 * XREFs of IsMonitorMWaitSupported
 * Callers:
 *     InitDriver
 *     InitMonitorMWaitSupport
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsMonitorMWaitSupported()
{
  __int128 v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 v2; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0LL;
  v1 = 0LL;
  GetCpuIdInfo(1u, &v1);
  if ( (BYTE8(v1) & 8) == 0 )
  {
    return 0;
  }
  GetCpuIdInfo(0, &v2);
  return (unsigned int)v2 >= 5;
}
