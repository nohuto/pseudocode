/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1C00AF734
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C004EE30 (TcpApplySynOptionsToTcb.c)
 *     InetResolveSetSockOptSs @ 0x1C00A26A4 (InetResolveSetSockOptSs.c)
 *     TcpTryToEnterBHMode @ 0x1C00B21A4 (TcpTryToEnterBHMode.c)
 * Callees:
 *     IpNlpInitializeSessionInfo @ 0x1C00AF7A0 (IpNlpInitializeSessionInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInitializeSessionInformationAf(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64 *); // rax
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  v2 = 0LL;
  v7 = *(_QWORD *)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *))(v4 + 240);
  if ( (char *)v5 == (char *)IpNlpInitializeSessionInfo )
    result = IpNlpInitializeSessionInfo(&v7);
  else
    result = v5(&v7);
  if ( (int)result >= 0 )
    v2 = v8;
  *a2 = v2;
  return result;
}
