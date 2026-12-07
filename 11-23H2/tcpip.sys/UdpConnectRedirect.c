/*
 * XREFs of UdpConnectRedirect
 * Callers:
 *     UdpIoControlEndpoint
 * Callees:
 *     __security_check_cookie
 *     CreateUdpConnectRedirectCallbackContext
 *     IN6_IS_ADDR_V4MAPPED
 *     INETADDR_SETSOCKADDR
 *     InetInspectConnectRequest
 *     memmove
 *     memset
 *     UdpConnectRedirectCallback
 *     UdpSetDestinationEndpoint
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, unsigned __int64 a2)
{
  char *v4; // r9
  size_t v5; // r8
  __int64 v6; // r8
  unsigned int *v7; // rdi
  USHORT port; // cx
  unsigned int UdpConnectRedirectCallbackContext; // ecx
  IN_ADDR *v11; // r9
  USHORT s_w2; // cx
  __int64 v13; // [rsp+38h] [rbp-C8h]
  char v14[8]; // [rsp+50h] [rbp-B0h] BYREF
  void **v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  IN_ADDR v18[32]; // [rsp+80h] [rbp-80h] BYREF
  sockaddr a[8]; // [rsp+100h] [rbp+0h] BYREF

  memset(a, 0, sizeof(a));
  v16 = 0LL;
  v14[0] = 0;
  memset(v18, 0, sizeof(v18));
  v4 = *(char **)(a1 + 32);
  v15 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 40) )
  {
    return (unsigned int)UdpSetDestinationEndpoint((unsigned __int16 *)a2, (__int64)v4, 1);
  }
  if ( (*(_DWORD *)(a2 + 20) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
    {
      return (unsigned int)-1073741305;
    }
    s_w2 = v11->S_un.S_un_w.s_w2;
    v18[1] = v11[5];
    *(_QWORD *)&v18[2].S_un.S_un_b.s_b1 = 0LL;
    v18[0].S_un.S_un_w.s_w1 = 2;
    v18[0].S_un.S_un_w.s_w2 = s_w2;
  }
  else
  {
    v5 = 28LL;
    if ( *(_WORD *)v4 != 23 )
    {
      v5 = 16LL;
    }
    memmove(v18, v4, v5);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
  {
    ;
  }
  v6 = *(_QWORD *)(a2 + 96);
  v7 = *(unsigned int **)(a2 + 64);
  port = *(_WORD *)(a2 + 160);
  if ( v6 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(a2 + 104) + 24LL),
      a,
      **(const void ***)(v6 + 16),
      *(SCOPE_ID *)(*(_QWORD *)(v6 + 16) + 8LL),
      port);
  }
  else
  {
    a[0].sa_family = v18[0].S_un.S_un_w.s_w1;
    *(_WORD *)a[0].sa_data = port;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)&v15, a1, a2);
  if ( !UdpConnectRedirectCallbackContext )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 16));
    UdpConnectRedirectCallbackContext = InetInspectConnectRequest(
                                          a2,
                                          (__int64)UdpConnectRedirectCallback,
                                          (__int64)v15,
                                          17,
                                          v7,
                                          a,
                                          (char *)v18,
                                          v13,
                                          &v16,
                                          v14);
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      UdpConnectRedirectCallback(v15, UdpConnectRedirectCallbackContext, v14[0], (__int64)a, v18, v16);
      return 259;
    }
  }
  return UdpConnectRedirectCallbackContext;
}
