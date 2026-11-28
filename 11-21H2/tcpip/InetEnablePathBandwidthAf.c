/*
 * XREFs of InetEnablePathBandwidthAf @ 0x1C008BF78
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall InetEnablePathBandwidthAf(__int64 a1, __int64 *a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rax
  __int64 (__fastcall *v9)(__int64 **); // rax
  __int64 *v11[14]; // [rsp+20h] [rbp-A8h] BYREF

  memset(v11, 0, 0x68uLL);
  v8 = *(_QWORD *)(a1 + 48);
  v11[0] = a2;
  v11[9] = (__int64 *)__PAIR64__(a4, a3);
  LODWORD(v11[2]) = 32;
  v9 = *(__int64 (__fastcall **)(__int64 **))(v8 + 88);
  if ( v9 == IpNlpSetPathInfo )
    IpNlpSetPathInfo(v11);
  else
    v9(v11);
  return LODWORD(v11[10]);
}
