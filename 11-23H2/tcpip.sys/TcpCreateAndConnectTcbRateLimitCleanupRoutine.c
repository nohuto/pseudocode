/*
 * XREFs of TcpCreateAndConnectTcbRateLimitCleanupRoutine
 * Callers:
 *     TcpCreateAndConnectTcbComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpReleaseNextGroupDelayedConnections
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
  char v16; // si
  char *v17; // rax
  __int64 *v18; // rdi
  __int64 v19; // rbp
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  GUID v23; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_BYTE *)(a2 + 83);
  KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = (_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v7 + 8) != a1 + 88 )
  {
    goto LABEL_19;
  }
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
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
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
                *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
                *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        *(_QWORD *)v23.Data4 = 0LL;
        v18 = *(__int64 **)(a1 + 24);
        v19 = (__int64)v17;
        *(_QWORD *)&v23.Data1 = a1;
        v20 = SOCKADDR_SIZE(v15);
        InetFormatLocalSockAddrAtDispatchLevel(*v12, v16, *v18, *(_WORD *)(a1 + 112));
        v21 = SOCKADDR_SIZE(v14);
        McTemplateK0qbr0qbr2p_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RATE_LIMIT_PATH_CANCEL,
          &v23,
          v21,
          v22,
          v20,
          v19,
          (char)v18);
      }
      ++TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
      *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) &= ~0x20u;
    }
    else if ( !TcpReleaseNextGroupDelayedConnections() )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
}
