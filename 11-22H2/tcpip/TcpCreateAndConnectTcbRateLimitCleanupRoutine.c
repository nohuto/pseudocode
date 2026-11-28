/*
 * XREFs of TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0148164
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CF4F8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CF538 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer @ 0x1C0147684 (McTemplateK0qbr0qbr2p_EtwWriteTransfer.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0149978 (TcpReleaseNextGroupDelayedConnections.c)
 */

void __fastcall TcpCreateAndConnectTcbRateLimitCleanupRoutine(__int64 a1, __int64 a2, int a3)
{
  char v3; // di
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 *v12; // r15
  int v13; // r8d
  ADDRESS_FAMILY v14; // r12
  ADDRESS_FAMILY v15; // bx
  bool v16; // si
  char *v17; // rax
  __int64 *v18; // rdi
  __int64 v19; // rbp
  UCHAR v20; // al
  int v21; // edx
  int v22; // ebx
  UCHAR v23; // al
  __int64 v24; // rdx
  GUID v25; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_BYTE *)(a2 + 83);
  KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = (_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v7 + 8) != a1 + 88 )
    goto LABEL_19;
  v8 = *(_QWORD **)(a1 + 96);
  if ( (_QWORD *)*v8 != v6
    || (*v8 = v7,
        *(_QWORD *)(v7 + 8) = v8,
        *(_QWORD *)(a1 + 96) = a1 + 88,
        *v6 = v6,
        v9 = (_QWORD *)(a1 + 184),
        v10 = *(_QWORD *)(a1 + 184),
        *(_QWORD *)(v10 + 8) != a1 + 184)
    || (v11 = *(_QWORD **)(a1 + 192), (_QWORD *)*v11 != v9) )
  {
LABEL_19:
    __fastfail(3u);
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *(_QWORD *)(a1 + 192) = a1 + 184;
  *v9 = v9;
  if ( v3 == 1 )
  {
    if ( a3 == -1073741536 )
    {
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221741 & 4) != 0 )
      {
        v12 = (__int64 *)(a1 + 16);
        v13 = *(_DWORD *)(a1 + 116) & 0x10;
        if ( v13 )
        {
          v14 = 23;
          v15 = 23;
        }
        else
        {
          v15 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
          v14 = v15;
        }
        v16 = v13 != 0;
        v17 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*v12 + 24),
                v13 != 0,
                1,
                *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        *(_QWORD *)v25.Data4 = 0LL;
        v18 = *(__int64 **)(a1 + 24);
        v19 = (__int64)v17;
        *(_QWORD *)&v25.Data1 = a1;
        v20 = SOCKADDR_SIZE(v15);
        LOBYTE(v21) = v16;
        v22 = v20;
        InetFormatLocalSockAddrAtDispatchLevel(*v12, v21, *v18, *(_WORD *)(a1 + 112));
        v23 = SOCKADDR_SIZE(v14);
        McTemplateK0qbr0qbr2p_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RATE_LIMIT_PATH_CANCEL,
          &v25,
          v23,
          v24,
          v22,
          v19,
          (char)v18);
      }
      ++TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
      *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) &= ~0x20u;
    }
    else if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
}
