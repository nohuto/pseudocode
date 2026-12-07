/*
 * XREFs of IsFastCppcSupported
 * Callers:
 *     GetCppcRequestMsrPerfControlHandler
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsFastCppcSupported()
{
  char v0; // bl
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0LL;
  v0 = 0;
  v3 = 0LL;
  GetCpuIdInfo(0x80000000, &v2);
  if ( (unsigned int)v2 >= 0x80000007 )
  {
    GetCpuIdInfo(0x80000007, &v3);
    return (WORD6(v3) & 0x8000) != 0;
  }
  return v0;
}
