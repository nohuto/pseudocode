/*
 * XREFs of TcpStartSecurityModule @ 0x1C00CEFF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSecuritySetAllParameters @ 0x1C00CF0F4 (TcpSecuritySetAllParameters.c)
 *     TcpMppInitialize @ 0x1C00CF15C (TcpMppInitialize.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 TcpStartSecurityModule()
{
  int AllParameters; // ebx
  char v1; // di
  __int64 v2; // rdx
  __int64 v4; // [rsp+60h] [rbp-28h] BYREF
  int v5; // [rsp+68h] [rbp-20h]

  *(_WORD *)((char *)&v4 + 1) = 0;
  BYTE3(v4) = 0;
  SecurityRod = 0LL;
  xmmword_1C0222510 = 0LL;
  xmmword_1C0222520 = 0LL;
  AllParameters = TcpMppInitialize();
  if ( AllParameters >= 0 )
  {
    v1 = 0;
    v4 = -1LL;
    v5 = -1;
    AllParameters = NsiGetAllParameters(0LL, qword_1C02220A8, 17LL, 0LL, 0, &v4, 12, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
    {
      LOBYTE(v4) = 0;
      AllParameters = 0;
      v1 = 1;
      HIDWORD(v4) = 2;
      v5 = 1;
    }
    LOBYTE(v2) = v1;
    TcpSecuritySetAllParameters(&v4, v2);
    TcpStartedModules |= 0x10000000uLL;
  }
  return (unsigned int)AllParameters;
}
