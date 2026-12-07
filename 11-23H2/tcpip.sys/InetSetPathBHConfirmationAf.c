/*
 * XREFs of InetSetPathBHConfirmationAf
 * Callers:
 *     TcpCheckBHMode
 *     TcpNotifyTcbDelay
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IpNlpSetPathInfo
 *     memset
 *     WPP_SF_q
 */

__int64 __fastcall InetSetPathBHConfirmationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64); // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-98h] BYREF
  int v10; // [rsp+30h] [rbp-88h]
  _BYTE v11[84]; // [rsp+34h] [rbp-84h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_50744c5f0f6e325146a20846d8bd172b_Traceguids, a2);
  }
  v6 = *(_QWORD *)(a1 + 48);
  v9[0] = a2;
  v9[1] = a3;
  v10 = 8;
  v7 = *(__int64 (__fastcall **)(__int64))(v6 + 88);
  if ( v7 == IpNlpSetPathInfo )
  {
    return IpNlpSetPathInfo((__int64)v9);
  }
  else
  {
    return v7((__int64)v9);
  }
}
