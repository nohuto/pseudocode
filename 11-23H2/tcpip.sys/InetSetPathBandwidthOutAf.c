/*
 * XREFs of InetSetPathBandwidthOutAf
 * Callers:
 *     TcpBwUpdateEre
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IpNlpSetPathInfo
 *     memset
 *     WPP_SF_qDDD
 */

bool __fastcall InetSetPathBandwidthOutAf(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, char a5)
{
  __int64 v7; // rbp
  __int64 (__fastcall *v9)(__int64); // rax
  int v10; // eax
  int v11; // ebx
  int v13; // [rsp+20h] [rbp-C8h]
  int v14; // [rsp+28h] [rbp-C0h]
  BOOL v15; // [rsp+30h] [rbp-B8h]
  _QWORD v16[14]; // [rsp+40h] [rbp-A8h] BYREF

  v7 = a4;
  memset(v16, 0, 0x68uLL);
  v16[0] = a2;
  v16[3] = a3;
  LODWORD(v16[2]) = 2;
  if ( a3 != 1 )
  {
    v16[3] = 8LL * a3;
  }
  LOBYTE(v16[5]) = a5;
  v16[4] = 8 * v7;
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 48) + 88LL);
  if ( v9 == IpNlpSetPathInfo )
  {
    v10 = IpNlpSetPathInfo((__int64)v16);
  }
  else
  {
    v10 = v9((__int64)v16);
  }
  v11 = v10;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    v15 = a5 != 0;
    v14 = v7;
    v13 = a3;
    WPP_SF_qDDD(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids,
      a1,
      v13,
      v14,
      v15);
  }
  return v11 != -1073741637;
}
