/*
 * XREFs of InetResolveSockAddrToRemoteAddressAndAf
 * Callers:
 *     InetResolveLocalAddressAndSockAddrToPathAndAf
 *     RawSendMessages
 *     TcpAcquireAndInspectWildcardPort
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_ISV4MAPPED
 *     InetFindAndReferenceAf
 */

__int64 __fastcall InetResolveSockAddrToRemoteAddressAndAf(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        char a5,
        SOCKADDR *a,
        __int64 *a7,
        _QWORD *a8)
{
  char v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 *v11; // rdx
  ADDRESS_FAMILY sa_family; // r8
  __int64 v14; // r11

  if ( a2 )
  {
    v8 = a5;
    if ( !a3 || a5 )
    {
      sa_family = a->sa_family;
      if ( a->sa_family == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)&a->sa_data[6]) )
      {
        if ( !v8 )
        {
          a4 = InetFindAndReferenceAf(v14, 2u);
        }
        v9 = 20LL;
        v10 = 16LL;
        goto LABEL_7;
      }
      if ( v8 || *(_WORD *)(a4 + 24) != sa_family )
      {
        v11 = a7;
        *a7 = 0LL;
        return *v11 == 0 ? 0xC0000207 : 0;
      }
    }
    else if ( a3 != a->sa_family || a3 == 23 && INETADDR_ISV4MAPPED(a) )
    {
      a4 = 0LL;
    }
    v9 = 8LL;
    v10 = 4LL;
LABEL_7:
    v11 = a7;
    *a7 = a4;
    if ( a->sa_family != 23 )
    {
      v9 = v10;
    }
    *a8 = (char *)a + v9;
    return *v11 == 0 ? 0xC0000207 : 0;
  }
  return 3221225488LL;
}
