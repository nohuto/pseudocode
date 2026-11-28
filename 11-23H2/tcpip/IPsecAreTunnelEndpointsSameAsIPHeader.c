/*
 * XREFs of IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0269000
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01A45F4 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     memcmp @ 0x1C00D4AE0 (memcmp.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecTunnelPopulateDestAddrIntoAddressBuffer @ 0x1C0268FB4 (IPSecTunnelPopulateDestAddrIntoAddressBuffer.c)
 *     IPSecTunnelPopulateSrcAddrIntoAddressBuffer @ 0x1C0268FDC (IPSecTunnelPopulateSrcAddrIntoAddressBuffer.c)
 */

__int64 __fastcall IPsecAreTunnelEndpointsSameAsIPHeader(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  int v7; // edx
  __int64 v8; // rcx
  unsigned int v9; // ebp
  __int64 v10; // rbx
  __int64 v11; // rcx
  _BYTE v13[64]; // [rsp+20h] [rbp-58h] BYREF
  void *Buf2; // [rsp+90h] [rbp+18h] BYREF
  void *v15; // [rsp+98h] [rbp+20h] BYREF

  v3 = 0;
  Buf2 = 0LL;
  v15 = 0LL;
  memset(v13, 0, sizeof(v13));
  IPSecTunnelPopulateSrcAddrIntoAddressBuffer((unsigned int *)(a3 + 1068), a2, (__int64)v13, &Buf2);
  v8 = 1072LL;
  v9 = 4;
  if ( *(_DWORD *)(a3 + 120) != 4 )
    v8 = 1084LL;
  IPSecTunnelPopulateDestAddrIntoAddressBuffer((unsigned int *)(a3 + v8), v7, (__int64)v13, &v15);
  v10 = 16LL;
  v11 = 12LL;
  if ( a2 )
  {
    v9 = 16;
    v11 = 8LL;
  }
  if ( memcmp((const void *)(a1 + v11), Buf2, v9) )
    return 0LL;
  if ( a2 )
    v10 = 24LL;
  LOBYTE(v3) = memcmp((const void *)(a1 + v10), v15, v9) == 0;
  return v3;
}
