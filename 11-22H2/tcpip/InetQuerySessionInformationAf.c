/*
 * XREFs of InetQuerySessionInformationAf @ 0x1C00BD27C
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0002540 (TcpSetSockOptTcb.c)
 *     TcpGetSockOptTcb @ 0x1C00B3214 (TcpGetSockOptTcb.c)
 *     TcpTryToEnterBHMode @ 0x1C00BCF84 (TcpTryToEnterBHMode.c)
 *     InetGetSockOptSs @ 0x1C01D39D8 (InetGetSockOptSs.c)
 * Callees:
 *     IpNlpQuerySessionInfo @ 0x1C0031820 (IpNlpQuerySessionInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQuerySessionInformationAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64); // rax
  __int64 result; // rax
  _QWORD v12[4]; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+40h] [rbp-20h]
  int v14; // [rsp+44h] [rbp-1Ch]
  __int64 v15; // [rsp+48h] [rbp-18h]
  unsigned int v16; // [rsp+50h] [rbp-10h]
  int v17; // [rsp+54h] [rbp-Ch]

  v8 = *(_QWORD *)(a1 + 40);
  v12[2] = 0LL;
  v17 = 0;
  v12[0] = v8;
  v14 = a5;
  v15 = a6;
  v16 = a7;
  v9 = *(_QWORD *)(a1 + 48);
  v12[3] = a2;
  v12[1] = a3;
  v13 = a4;
  v10 = *(__int64 (__fastcall **)(__int64))(v9 + 248);
  if ( v10 == IpNlpQuerySessionInfo )
    LODWORD(result) = IpNlpQuerySessionInfo((__int64)v12);
  else
    LODWORD(result) = v10((__int64)v12);
  *a8 = v16;
  return (unsigned int)result;
}
