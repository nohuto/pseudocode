/*
 * XREFs of InetFindAndReferenceLocalAddressAf @ 0x1C0066650
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0045278 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0058580 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0058C20 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     IpNlpReferenceLocalAddress @ 0x1C0066DE0 (IpNlpReferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceLocalAddressAf(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *); // rax
  int v8; // eax
  int v9; // ecx
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+40h] [rbp-18h]
  int v15; // [rsp+44h] [rbp-14h]
  __int64 v16; // [rsp+48h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 40);
  v13 = 0LL;
  v15 = 0;
  v11 = v5;
  v12 = 0LL;
  if ( a2 )
    *(_QWORD *)&v12 = a2;
  else
    DWORD2(v12) = a3;
  v14 = a5;
  v6 = *(_QWORD *)(a1 + 48);
  v16 = a4;
  v7 = *(__int64 (__fastcall **)(__int64 *))(v6 + 144);
  if ( (char *)v7 == (char *)IpNlpReferenceLocalAddress )
    v8 = IpNlpReferenceLocalAddress(&v11);
  else
    v8 = v7(&v11);
  v9 = v8;
  result = v13;
  if ( v9 < 0 )
    return 0LL;
  return result;
}
