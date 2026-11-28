/*
 * XREFs of InetInitializeSessionInformationAf @ 0x1C00ACAE4
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003099C (TcpApplySynOptionsToTcb.c)
 *     InetResolveSetSockOptSs @ 0x1C009A60C (InetResolveSetSockOptSs.c)
 *     TcpTryToEnterBHMode @ 0x1C00BCF84 (TcpTryToEnterBHMode.c)
 * Callees:
 *     IpNlpInitializeSessionInfo @ 0x1C0085D50 (IpNlpInitializeSessionInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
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
  if ( v5 == IpNlpInitializeSessionInfo )
    result = IpNlpInitializeSessionInfo(&v7);
  else
    result = v5(&v7);
  if ( (int)result >= 0 )
    v2 = v8;
  *a2 = v2;
  return result;
}
