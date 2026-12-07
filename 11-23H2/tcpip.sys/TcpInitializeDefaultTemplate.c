/*
 * XREFs of TcpInitializeDefaultTemplate
 * Callers:
 *     TcpInitializeNsiObject
 * Callees:
 *     <none>
 */

__int64 TcpInitializeDefaultTemplate()
{
  __int64 result; // rax
  __int64 v1; // [rsp+20h] [rbp-48h]
  __int64 v2; // [rsp+30h] [rbp-38h]
  __int64 v3; // [rsp+40h] [rbp-28h]
  __int64 v4; // [rsp+50h] [rbp-18h]
  int v5; // [rsp+70h] [rbp+8h] BYREF
  int v6; // [rsp+78h] [rbp+10h] BYREF

  LODWORD(v4) = 0;
  LODWORD(v3) = 0;
  v5 = 0;
  LODWORD(v2) = 4;
  v6 = 6;
  LODWORD(v1) = 4;
  result = NsiGetAllParameters(0LL, qword_1C02220A8, 27LL, (__int64)&v6, v1, (__int64)&v5, v2, 0LL, v3, 0LL, v4);
  if ( (int)result >= 0 )
  {
    result = (unsigned int)v5;
    if ( v5 < 5 )
    {
      TcpGlobalDefaultTemplate = v5;
      TcpSupplementalRos = 1;
    }
  }
  return result;
}
