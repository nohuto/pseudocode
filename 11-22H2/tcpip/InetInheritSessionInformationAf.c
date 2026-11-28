/*
 * XREFs of InetInheritSessionInformationAf @ 0x1C0057F14
 * Callers:
 *     InetInitializeSs @ 0x1C0057EB0 (InetInitializeSs.c)
 *     TcpCreateAndConnectTcb @ 0x1C006B66C (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C006E9E0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0149C30 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IpNlpInheritSessionInfo @ 0x1C006C560 (IpNlpInheritSessionInfo.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetInheritSessionInformationAf(__int64 a1, __int64 a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 (__fastcall *v8)(_QWORD *); // rax
  __int64 result; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h]

  v4 = *(_QWORD *)(a1 + 40);
  v11 = 0LL;
  v10[0] = v4;
  v6 = *(_QWORD *)(a1 + 48);
  v10[1] = a2;
  v8 = *(__int64 (__fastcall **)(_QWORD *))(v6 + 272);
  if ( (char *)v8 == (char *)IpNlpInheritSessionInfo )
    LODWORD(result) = IpNlpInheritSessionInfo(v10);
  else
    LODWORD(result) = v8(v10);
  if ( (int)result < 0 )
  {
    *a3 = 0LL;
    if ( a4 )
      *a4 = 0;
  }
  else
  {
    *a3 = v11;
    if ( a4 )
      *a4 = BYTE8(v11);
  }
  return (unsigned int)result;
}
