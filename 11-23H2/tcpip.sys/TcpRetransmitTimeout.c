/*
 * XREFs of TcpRetransmitTimeout
 * Callers:
 *     TcpProcessExpiredTcbTimers
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetTraceBasicDataCore
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpAbortTcbDelivery
 *     TcpCanRetransmitTcbSend
 *     TcpExitBHModeDuetoTimeout
 *     TcpNotifyRetransmitTimeout
 *     TcpProbeTcbSend
 *     TcpPtoTimeout
 *     TcpRackTimeout
 *     TcpRtoTimeout
 */

char __fastcall TcpRetransmitTimeout(PKSPIN_LOCK SpinLock)
{
  __int16 v2; // cx
  __int16 v3; // ax
  int v5; // eax
  KSPIN_LOCK v6; // rax
  __int64 *v7; // r13
  int v8; // r8d
  ADDRESS_FAMILY v9; // r12
  ADDRESS_FAMILY v10; // bx
  char v11; // di
  char *v12; // rax
  __int64 v13; // rsi
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  __int64 *v17; // r13
  int v18; // r8d
  ADDRESS_FAMILY v19; // r12
  ADDRESS_FAMILY v20; // bx
  char v21; // di
  char *v22; // rax
  __int64 v23; // rsi
  int v24; // ebx
  UCHAR v25; // al
  __int64 v26; // rdx
  __int64 *v27; // r13
  int v28; // r10d
  ADDRESS_FAMILY v29; // r12
  ADDRESS_FAMILY v30; // di
  char v31; // bl
  char *v32; // rax
  __int64 v33; // rsi
  int v34; // edi
  UCHAR v35; // al
  __int64 v36; // rdx
  GUID v37; // [rsp+60h] [rbp-20h] BYREF

  if ( (SpinLock[15] & 0x20) != 0 )
  {
    if ( !*((_BYTE *)SpinLock + 760) || TcpCanRetransmitTcbSend((__int64)SpinLock) )
    {
      TcpProbeTcbSend((__int64)SpinLock);
      return 1;
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
    {
      v7 = (__int64 *)(SpinLock + 2);
      v8 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v8 )
      {
        v9 = 23;
        v10 = 23;
      }
      else
      {
        v10 = *(_WORD *)(SpinLock[2] + 24);
        v9 = v10;
      }
      v11 = v8 != 0;
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v7 + 24),
              v8 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v37.Data4 = 0LL;
      v13 = (__int64)v12;
      *(_QWORD *)&v37.Data1 = SpinLock;
      v14 = SOCKADDR_SIZE(v10);
      InetFormatLocalSockAddrAtDispatchLevel(*v7, v11, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v15 = SOCKADDR_SIZE(v9);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT_V1,
        &v37,
        v15,
        v16,
        v14,
        v13,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  else if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
    {
      v17 = (__int64 *)(SpinLock + 2);
      v18 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v18 )
      {
        v19 = 23;
        v20 = 23;
      }
      else
      {
        v20 = *(_WORD *)(SpinLock[2] + 24);
        v19 = v20;
      }
      v21 = v18 != 0;
      v22 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v17 + 24),
              v18 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v37.Data4 = 0LL;
      v23 = (__int64)v22;
      *(_QWORD *)&v37.Data1 = SpinLock;
      v24 = SOCKADDR_SIZE(v20);
      InetFormatLocalSockAddrAtDispatchLevel(*v17, v21, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v25 = SOCKADDR_SIZE(v19);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT_V1,
        &v37,
        v25,
        v26,
        v24,
        v23,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  else
  {
    v2 = *((_WORD *)SpinLock + 62);
    v3 = v2 & 0x60;
    if ( (v2 & 0x60) != 0 )
    {
      if ( v3 == 32 )
      {
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222702 < 0 )
        {
          *(_QWORD *)v37.Data4 = 0LL;
          *(_QWORD *)&v37.Data1 = SpinLock;
          McTemplateK0pq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TAIL_LOSS_PROBE_EVENT,
            &v37,
            SpinLock,
            2);
        }
        return TcpPtoTimeout(SpinLock);
      }
      if ( v3 == 64 )
      {
        TcpRackTimeout(SpinLock);
        return 1;
      }
    }
    else
    {
      if ( (*((_BYTE *)SpinLock + 805) & 0x40) != 0 && (v2 & 0x80u) != 0 && !*((_BYTE *)SpinLock + 760) )
      {
        if ( (SpinLock[98] & 2) != 0 )
        {
          ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 140LL);
        }
        if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222702 < 0 )
        {
          *(_QWORD *)v37.Data4 = 0LL;
          *(_QWORD *)&v37.Data1 = SpinLock;
          McTemplateK0pq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TAIL_LOSS_PROBE_EVENT,
            &v37,
            SpinLock,
            3);
        }
      }
      if ( (SpinLock[15] & 0x200) != 0 && *((_BYTE *)SpinLock + 173) > 2u )
      {
        TcpExitBHModeDuetoTimeout((__int64)SpinLock);
      }
      if ( TcpCanRetransmitTcbSend((__int64)SpinLock) )
      {
        v5 = *((_DWORD *)SpinLock + 27);
        if ( v5 == 2 )
        {
          if ( qword_1C0222400 )
          {
            InetTraceBasicDataCore(
              (__int64)&TcpInetTransport,
              0x610u,
              (_KPROCESS *)SpinLock[107],
              0,
              *((_WORD *)SpinLock + 411),
              **(char ***)(*(_QWORD *)SpinLock[3] + 16LL),
              *(char **)(SpinLock[3] + 16),
              *((_WORD *)SpinLock + 56),
              *((_WORD *)SpinLock + 57));
          }
        }
        else if ( qword_1C0222400 && v5 == 4 )
        {
          InetTraceBasicDataCore(
            (__int64)&TcpInetTransport,
            0x60Eu,
            (_KPROCESS *)SpinLock[107],
            0,
            *((_WORD *)SpinLock + 411),
            **(char ***)(*(_QWORD *)SpinLock[3] + 16LL),
            *(char **)(SpinLock[3] + 16),
            *((_WORD *)SpinLock + 56),
            *((_WORD *)SpinLock + 57));
        }
        TcpRtoTimeout((__int64)SpinLock);
        return 1;
      }
    }
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x20) != 0 )
    {
      v27 = (__int64 *)(SpinLock + 2);
      v28 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v28 )
      {
        v29 = 23;
        v30 = 23;
      }
      else
      {
        v30 = *(_WORD *)(SpinLock[2] + 24);
        v29 = v30;
      }
      v31 = v28 != 0;
      v32 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v27 + 24),
              v28 != 0,
              1,
              *(const IN_ADDR **)(SpinLock[3] + 16),
              *(SCOPE_ID *)(SpinLock[3] + 8),
              *((_WORD *)SpinLock + 57));
      *(_QWORD *)v37.Data4 = 0LL;
      v33 = (__int64)v32;
      *(_QWORD *)&v37.Data1 = SpinLock;
      v34 = SOCKADDR_SIZE(v30);
      InetFormatLocalSockAddrAtDispatchLevel(*v27, v31, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
      v35 = SOCKADDR_SIZE(v29);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_RTO_TIMEOUT_V1,
        &v37,
        v35,
        v36,
        v34,
        v33,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
  }
  v6 = SpinLock[2];
  *((_DWORD *)SpinLock + 29) |= 0x400u;
  if ( *(_BYTE *)(v6 + 197) || SpinLock[4] )
  {
    TcpNotifyRetransmitTimeout((__int64)SpinLock);
  }
  TcpAbortTcbDelivery(SpinLock, 0xC00000B5);
  return 0;
}
