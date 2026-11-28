/*
 * XREFs of UdpConnectRedirect @ 0x1C005B23C
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C006F2FC (UdpIoControlEndpoint.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x1C005B414 (CreateUdpConnectRedirectCallbackContext.c)
 *     InetInspectConnectRequest @ 0x1C005B4DC (InetInspectConnectRequest.c)
 *     UdpConnectRedirectCallback @ 0x1C005B5A0 (UdpConnectRedirectCallback.c)
 *     UdpSetDestinationEndpoint @ 0x1C005B6B0 (UdpSetDestinationEndpoint.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0085FB4 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, __int64 a2)
{
  char *v4; // r9
  size_t v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdi
  __int16 v8; // cx
  unsigned int UdpConnectRedirectCallbackContext; // ecx
  __int64 v11; // r9
  __int16 v12; // cx
  PVOID v13[2]; // [rsp+58h] [rbp-A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v15[16]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v16[64]; // [rsp+100h] [rbp+0h] BYREF

  memset(v16, 0, sizeof(v16));
  v13[1] = 0LL;
  memset(v15, 0, sizeof(v15));
  v4 = *(char **)(a1 + 32);
  v13[0] = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 40) )
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)a2);
  if ( (*(_DWORD *)(a2 + 20) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
      return (unsigned int)-1073741305;
    v12 = *(_WORD *)(v11 + 2);
    HIDWORD(v15[0]) = *(_DWORD *)(v11 + 20);
    v15[1] = 0LL;
    LOWORD(v15[0]) = 2;
    WORD1(v15[0]) = v12;
  }
  else
  {
    v5 = 28LL;
    if ( *(_WORD *)v4 != 23 )
      v5 = 16LL;
    memmove(v15, v4, v5);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  v6 = *(_QWORD *)(a2 + 96);
  v7 = *(_QWORD *)(a2 + 64);
  v8 = *(_WORD *)(a2 + 160);
  if ( v6 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(a2 + 104) + 24LL),
      (__int64)v16,
      **(__int128 ***)(v6 + 16),
      *(_DWORD *)(*(_QWORD *)(v6 + 16) + 8LL),
      v8);
  }
  else
  {
    v16[0] = v15[0];
    v16[1] = v8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext(v13, a1, a2);
  if ( !UdpConnectRedirectCallbackContext )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 16));
    UdpConnectRedirectCallbackContext = InetInspectConnectRequest(
                                          a2,
                                          UdpConnectRedirectCallback,
                                          v13[0],
                                          17LL,
                                          v7,
                                          v16,
                                          v15);
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      UdpConnectRedirectCallback(v13[0], (__int64)v15);
      return 259;
    }
  }
  return UdpConnectRedirectCallbackContext;
}
