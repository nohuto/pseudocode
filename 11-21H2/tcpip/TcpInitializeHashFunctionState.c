/*
 * XREFs of TcpInitializeHashFunctionState @ 0x1C00BC380
 * Callers:
 *     TcpStartInetModule @ 0x1C00BC190 (TcpStartInetModule.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

__int64 TcpInitializeHashFunctionState()
{
  __int128 v1; // [rsp+60h] [rbp-38h] BYREF
  __int128 v2; // [rsp+70h] [rbp-28h]
  __int64 v3; // [rsp+80h] [rbp-18h]

  v1 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  if ( (int)NsiGetAllParameters(0LL, &NPI_MS_TCP_MODULEID, 33LL, 0LL, 0, &v1, 40, 0LL, 0, 0LL, 0) >= 0 )
  {
    TcpToeplitzHashKey = v1;
    qword_1C02189C0 = v3;
    xmmword_1C02189B0 = v2;
  }
  else
  {
    SystemPrng(&TcpToeplitzHashKey, 40LL);
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(&TcpToeplitzHashContext, &TcpToeplitzHashKey, 40LL) == 0
       ? 0xC0000001
       : 0;
}
