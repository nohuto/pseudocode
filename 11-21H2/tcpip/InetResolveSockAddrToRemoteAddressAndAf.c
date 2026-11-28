/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0046A48
 * Callers:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     RawSendMessages @ 0x1C00A7808 (RawSendMessages.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C012D4A8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0130B1C (TcpGetTcbConnectionParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0135808 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     INETADDR_ISV4MAPPED @ 0x1C0044EA4 (INETADDR_ISV4MAPPED.c)
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        __int16 *a6,
        __int64 *a7,
        _QWORD *a8)
{
  char v8; // r10
  __int16 v9; // r8
  __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rdx

  if ( a2 )
  {
    v8 = a5;
    if ( !a3 || a5 )
    {
      v9 = *a6;
      if ( *a6 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a6 + 4)) )
      {
        if ( !v8 )
          a4 = InetFindAndReferenceAf(v10, 2u);
        v11 = 20LL;
        v12 = 16LL;
        goto LABEL_8;
      }
      if ( v8 || *(_WORD *)(a4 + 24) != v9 )
      {
        v13 = a7;
        *a7 = 0LL;
        return *v13 == 0 ? 0xC0000207 : 0;
      }
    }
    else if ( a3 != *a6 || a3 == 23 && INETADDR_ISV4MAPPED((__int64)a6) )
    {
      a4 = 0LL;
    }
    v11 = 8LL;
    v12 = 4LL;
LABEL_8:
    v13 = a7;
    *a7 = a4;
    if ( *a6 != 23 )
      v11 = v12;
    *a8 = (char *)a6 + v11;
    return *v13 == 0 ? 0xC0000207 : 0;
  }
  return 3221225488LL;
}
