/*
 * XREFs of InetSetPathBandwidthOutAf @ 0x1C0015CA0
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0013208 (TcpBwUpdateEre.c)
 * Callees:
 *     IpNlpSetPathInfo @ 0x1C0012910 (IpNlpSetPathInfo.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WPP_SF_qDDD @ 0x1C01411BC (WPP_SF_qDDD.c)
 */

bool __fastcall InetSetPathBandwidthOutAf(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 v7; // rbp
  __int64 (__fastcall *v9)(__int64 *); // rax
  int v10; // eax
  int v11; // ebx
  __int64 v13[14]; // [rsp+40h] [rbp-A8h] BYREF

  v7 = a4;
  memset(v13, 0, 0x68uLL);
  v13[0] = a2;
  v13[3] = a3;
  LODWORD(v13[2]) = 2;
  if ( a3 != 1 )
    v13[3] = 8LL * a3;
  LOBYTE(v13[5]) = a5;
  v13[4] = 8 * v7;
  v9 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a1 + 48) + 88LL);
  if ( v9 == IpNlpSetPathInfo )
    v10 = IpNlpSetPathInfo(v13);
  else
    v10 = v9(v13);
  v11 = v10;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
      a1,
      a3,
      v7,
      a5 != 0);
  }
  return v11 != -1073741637;
}
