/*
 * XREFs of TcpInitializeHashFunctionState
 * Callers:
 *     TcpStartInetModule
 * Callees:
 *     __security_check_cookie
 */

__int64 TcpInitializeHashFunctionState()
{
  __int64 v1; // [rsp+20h] [rbp-78h]
  __int64 v2; // [rsp+30h] [rbp-68h]
  __int64 v3; // [rsp+40h] [rbp-58h]
  __int64 v4; // [rsp+50h] [rbp-48h]
  __int128 v5; // [rsp+60h] [rbp-38h] BYREF
  __int128 v6; // [rsp+70h] [rbp-28h]
  __int64 v7; // [rsp+80h] [rbp-18h]

  LODWORD(v4) = 0;
  LODWORD(v3) = 0;
  v5 = 0LL;
  LODWORD(v2) = 40;
  v6 = 0LL;
  v7 = 0LL;
  LODWORD(v1) = 0;
  if ( (int)NsiGetAllParameters(0LL, (__int64)&NPI_MS_TCP_MODULEID, 33LL, 0LL, v1, (__int64)&v5, v2, 0LL, v3, 0LL, v4) >= 0 )
  {
    TcpToeplitzHashKey = v5;
    qword_1C0222080 = v7;
    xmmword_1C0222070 = v6;
  }
  else
  {
    SystemPrng((__int64)&TcpToeplitzHashKey, 40LL);
  }
  return (unsigned __int8)RtlInitializeToeplitzHash(
                            (__int64)&TcpToeplitzHashContext,
                            (__int64)&TcpToeplitzHashKey,
                            40LL) == 0
       ? 0xC0000001
       : 0;
}
