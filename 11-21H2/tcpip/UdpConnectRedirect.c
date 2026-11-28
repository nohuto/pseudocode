/*
 * XREFs of UdpConnectRedirect @ 0x1C0046E54
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0056DB8 (UdpIoControlEndpoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0042460 (IN6_IS_ADDR_V4MAPPED.c)
 *     CreateUdpConnectRedirectCallbackContext @ 0x1C00463B8 (CreateUdpConnectRedirectCallbackContext.c)
 *     UdpConnectRedirectCallback @ 0x1C0046480 (UdpConnectRedirectCallback.c)
 *     UdpSetDestinationEndpoint @ 0x1C0046590 (UdpSetDestinationEndpoint.c)
 *     AleInspectConnectRequest @ 0x1C0048710 (AleInspectConnectRequest.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpConnectRedirect(__int64 a1, __int64 a2)
{
  char *v4; // r9
  size_t v5; // r8
  __int64 v6; // r8
  KSPIN_LOCK *v7; // rsi
  __int16 v8; // cx
  unsigned int UdpConnectRedirectCallbackContext; // edi
  void **v10; // r14
  signed int v11; // eax
  IN_ADDR *v13; // r9
  USHORT s_w2; // cx
  void *Src; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp-70h] BYREF
  IN_ADDR v21[32]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v22[64]; // [rsp+120h] [rbp+20h] BYREF

  memset(v22, 0, sizeof(v22));
  v18 = 0LL;
  LOBYTE(v16) = 0;
  memset(v21, 0, sizeof(v21));
  v4 = *(char **)(a1 + 32);
  v17 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 40) )
    return (unsigned int)UdpSetDestinationEndpoint((PKSPIN_LOCK)a2, (__int64)v4, 1);
  if ( (*(_DWORD *)(a2 + 20) & 0x20) != 0 && *(_WORD *)v4 == 23 )
  {
    if ( !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 8)) )
      return (unsigned int)-1073741305;
    s_w2 = v13->S_un.S_un_w.s_w2;
    v21[1] = v13[5];
    *(_QWORD *)&v21[2].S_un.S_un_b.s_b1 = 0LL;
    v21[0].S_un.S_un_w.s_w1 = 2;
    v21[0].S_un.S_un_w.s_w2 = s_w2;
  }
  else
  {
    v5 = 28LL;
    if ( *(_WORD *)v4 != 23 )
      v5 = 16LL;
    memmove(v21, v4, v5);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
  while ( *(_DWORD *)(a2 + 8) )
    ;
  v6 = *(_QWORD *)(a2 + 96);
  v7 = *(KSPIN_LOCK **)(a2 + 64);
  v8 = *(_WORD *)(a2 + 160);
  if ( v6 )
  {
    INETADDR_SETSOCKADDR(
      *(unsigned __int16 *)(*(_QWORD *)(a2 + 104) + 24LL),
      (unsigned int)v22,
      **(_QWORD **)(v6 + 16),
      *(_DWORD *)(*(_QWORD *)(v6 + 16) + 8LL),
      v8);
  }
  else
  {
    v22[0] = v21[0].S_un.S_un_w.s_w1;
    v22[1] = v8;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  UdpConnectRedirectCallbackContext = CreateUdpConnectRedirectCallbackContext((__int64)&v17, a1, a2);
  if ( !UdpConnectRedirectCallbackContext )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 16));
    v10 = (void **)v17;
    v11 = AleInspectConnectRequest(v7, v17, 17, 0LL, v22, v21, (__int64)&v18, (__int64)&v16, 0LL);
    UdpConnectRedirectCallbackContext = v11;
    if ( dword_1C02117B4 && (byte_1C021908C & 4) != 0 )
    {
      LODWORD(Src) = v11;
      v20[0] = a2;
      v20[1] = 0LL;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&INET_INSPECT,
        (unsigned int)v20,
        a2,
        (char)v7,
        15,
        v11 >= 0,
        Src);
    }
    if ( UdpConnectRedirectCallbackContext != 259 )
    {
      UdpConnectRedirectCallback(v10, UdpConnectRedirectCallbackContext, v16, (__int64)v22, v21);
      return 259;
    }
  }
  return UdpConnectRedirectCallbackContext;
}
