/*
 * XREFs of TcpAfRundown @ 0x1C00CA394
 * Callers:
 *     TcpipEtwCallback @ 0x1C00CA27C (TcpipEtwCallback.c)
 *     TcpDoTraceRundown @ 0x1C0141CB0 (TcpDoTraceRundown.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0141794 (McTemplateK0qq_EtwWriteTransfer.c)
 */

char TcpAfRundown()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rbx
  int v4; // eax
  int v5; // r8d
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h]

  v0 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v1 = v0;
  if ( v0 )
  {
    if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
    {
      v4 = *(_DWORD *)(v0 + 204);
      v8 = 0LL;
      v7 = v1;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v7, 23LL, v4);
    }
    InetDereferenceAf(v1);
  }
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v3 = v2;
  if ( v2 )
  {
    if ( dword_1C021A774 && (byte_1C022174C & 4) != 0 )
    {
      v5 = *(_DWORD *)(v2 + 204);
      v8 = 0LL;
      v7 = v2;
      McTemplateK0qq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_AF_RUNDOWN, &v7, 2LL, v5);
    }
    LOBYTE(v2) = InetDereferenceAf(v3);
  }
  return v2;
}
