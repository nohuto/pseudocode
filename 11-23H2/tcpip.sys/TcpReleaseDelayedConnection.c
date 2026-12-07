/*
 * XREFs of TcpReleaseDelayedConnection
 * Callers:
 *     TcpReleaseNextGroupDelayedConnections
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 */

__int64 __fastcall TcpReleaseDelayedConnection(__int64 a1, char a2)
{
  _QWORD *v2; // rax
  __int64 v4; // r8
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx
  ADDRESS_FAMILY v10; // r15
  __int64 *v11; // r12
  int v12; // r8d
  ADDRESS_FAMILY v13; // r13
  ADDRESS_FAMILY v14; // bx
  char v15; // si
  char *v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rbp
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  __int64 *v22; // rbp
  int v23; // r8d
  ADDRESS_FAMILY v24; // di
  char v25; // bl
  char *v26; // rax
  __int64 v27; // rsi
  int v28; // edi
  UCHAR v29; // al
  __int64 v30; // rdx
  GUID v32; // [rsp+60h] [rbp-48h] BYREF

  v2 = (_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v4 + 8) != a1 + 88
    || (v6 = *(_QWORD **)(a1 + 96), (_QWORD *)*v6 != v2)
    || (*v6 = v4,
        *(_QWORD *)(v4 + 8) = v6,
        v7 = (_QWORD *)(a1 + 184),
        v8 = *(_QWORD *)(a1 + 184),
        *(_QWORD *)(v8 + 8) != a1 + 184)
    || (v9 = *(_QWORD **)(a1 + 192), (_QWORD *)*v9 != v7) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  v2[1] = v2;
  *v2 = v2;
  *(_QWORD *)(a1 + 192) = a1 + 184;
  v10 = 23;
  *v7 = v7;
  if ( a2 == 1 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
    {
      v11 = (__int64 *)(a1 + 16);
      v12 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( v12 )
      {
        v13 = 23;
        v14 = 23;
      }
      else
      {
        v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v13 = v14;
      }
      v15 = v12 != 0;
      v16 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v11 + 24),
              v12 != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v32.Data4 = 0LL;
      v17 = *(__int64 **)(a1 + 24);
      v18 = (__int64)v16;
      *(_QWORD *)&v32.Data1 = a1;
      v19 = SOCKADDR_SIZE(v14);
      InetFormatLocalSockAddrAtDispatchLevel(*v11, v15, *v17, *(_WORD *)(a1 + 112));
      v20 = SOCKADDR_SIZE(v13);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RATE_LIMIT_PATH_RELEASE,
        &v32,
        v20,
        v21,
        v19,
        v18,
        (char)v17);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) |= 0x20u;
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 83LL) = 1;
  }
  --DWORD2(SecurityRod);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222701 & 4) != 0 )
  {
    v22 = (__int64 *)(a1 + 16);
    v23 = *(_DWORD *)(a1 + 116) & 0x10;
    if ( v23 )
    {
      v24 = 23;
    }
    else
    {
      v24 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v10 = v24;
    }
    v25 = v23 != 0;
    v26 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v22 + 24),
            v23 != 0,
            1,
            *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
            *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    *(_QWORD *)v32.Data4 = 0LL;
    v27 = (__int64)v26;
    *(_QWORD *)&v32.Data1 = a1;
    v28 = SOCKADDR_SIZE(v24);
    InetFormatLocalSockAddrAtDispatchLevel(*v22, v25, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v29 = SOCKADDR_SIZE(v10);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_RATE_LIMIT_RELEASE_V1,
      &v32,
      v29,
      v30,
      v28,
      v27,
      0,
      0,
      0,
      0,
      0);
  }
  return NetioInsertWorkQueue((__int64)&TcpCreateAndConnectTcbRateLimitWorkQueue, a1 + 704);
}
