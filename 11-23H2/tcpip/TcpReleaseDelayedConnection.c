/*
 * XREFs of TcpReleaseDelayedConnection @ 0x1C014A188
 * Callers:
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C014A498 (TcpReleaseNextGroupDelayedConnections.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2p_EtwWriteTransfer @ 0x1C01481A4 (McTemplateK0qbr0qbr2p_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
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
  bool v15; // si
  char *v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rbp
  UCHAR v19; // al
  int v20; // edx
  int v21; // ebx
  UCHAR v22; // al
  __int64 v23; // rdx
  __int64 *v24; // rbp
  int v25; // r8d
  ADDRESS_FAMILY v26; // di
  bool v27; // bl
  char *v28; // rax
  __int64 v29; // rsi
  UCHAR v30; // al
  int v31; // edx
  int v32; // edi
  UCHAR v33; // al
  __int64 v34; // rdx
  GUID v36; // [rsp+60h] [rbp-48h] BYREF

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
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 4) != 0 )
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
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v36.Data4 = 0LL;
      v17 = *(__int64 **)(a1 + 24);
      v18 = (__int64)v16;
      *(_QWORD *)&v36.Data1 = a1;
      v19 = SOCKADDR_SIZE(v14);
      LOBYTE(v20) = v15;
      v21 = v19;
      InetFormatLocalSockAddrAtDispatchLevel(*v11, v20, *v17, *(_WORD *)(a1 + 112));
      v22 = SOCKADDR_SIZE(v13);
      McTemplateK0qbr0qbr2p_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RATE_LIMIT_PATH_RELEASE,
        &v36,
        v22,
        v23,
        v21,
        v18,
        (char)v17);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) |= 0x20u;
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 83LL) = 1;
  }
  --DWORD2(SecurityRod);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222701 & 4) != 0 )
  {
    v24 = (__int64 *)(a1 + 16);
    v25 = *(_DWORD *)(a1 + 116) & 0x10;
    if ( v25 )
    {
      v26 = 23;
    }
    else
    {
      v26 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v10 = v26;
    }
    v27 = v25 != 0;
    v28 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*v24 + 24),
            v25 != 0,
            1,
            *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    *(_QWORD *)v36.Data4 = 0LL;
    v29 = (__int64)v28;
    *(_QWORD *)&v36.Data1 = a1;
    v30 = SOCKADDR_SIZE(v26);
    LOBYTE(v31) = v27;
    v32 = v30;
    InetFormatLocalSockAddrAtDispatchLevel(*v24, v31, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v33 = SOCKADDR_SIZE(v10);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_RATE_LIMIT_RELEASE_V1,
      &v36,
      v33,
      v34,
      v32,
      v29,
      0,
      0,
      0,
      0,
      0);
  }
  return NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, a1 + 704);
}
