/*
 * XREFs of InetEnablePathBandwidthAf
 * Callers:
 *     TcpCreateAndAcceptTcb
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IpNlpSetPathInfo
 *     memset
 */

__int64 __fastcall InetEnablePathBandwidthAf(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64); // rax
  _QWORD v11[14]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v11, 0, 0x68uLL);
  v8 = *(_QWORD *)(a1 + 48);
  v11[0] = a2;
  v11[9] = __PAIR64__(a4, a3);
  LODWORD(v11[2]) = 32;
  v9 = *(__int64 (__fastcall **)(__int64))(v8 + 88);
  if ( v9 == IpNlpSetPathInfo )
  {
    IpNlpSetPathInfo((__int64)v11);
  }
  else
  {
    v9((__int64)v11);
  }
  return LODWORD(v11[10]);
}
