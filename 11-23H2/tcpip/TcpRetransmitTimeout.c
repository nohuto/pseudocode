/*
 * XREFs of TcpRetransmitTimeout @ 0x1C0029BA4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C003C080 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpCanRetransmitTcbSend @ 0x1C0029D4C (TcpCanRetransmitTcbSend.c)
 *     TcpRtoTimeout @ 0x1C0029D8C (TcpRtoTimeout.c)
 *     TcpPtoTimeout @ 0x1C00B5754 (TcpPtoTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C00C0298 (TcpExitBHModeDuetoTimeout.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     InetTraceBasicDataCore @ 0x1C00E1FF6 (InetTraceBasicDataCore.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpProbeTcbSend @ 0x1C0146D64 (TcpProbeTcbSend.c)
 *     TcpRackTimeout @ 0x1C0146DD4 (TcpRackTimeout.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0152EE0 (TcpNotifyRetransmitTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(unsigned __int16 *SpinLock)
{
  unsigned __int16 v2; // cx
  __int16 v3; // ax
  int v5; // eax
  KSPIN_LOCK v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // r13
  int v9; // r8d
  ADDRESS_FAMILY v10; // r12
  ADDRESS_FAMILY v11; // bx
  int v12; // edx
  bool v13; // di
  __int64 v14; // rax
  __int64 v15; // rsi
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ebx
  UCHAR v19; // al
  __int64 v20; // rdx
  PKSPIN_LOCK v21; // r13
  int v22; // r8d
  ADDRESS_FAMILY v23; // r12
  ADDRESS_FAMILY v24; // bx
  int v25; // edx
  bool v26; // di
  __int64 v27; // rax
  __int64 v28; // rsi
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // ebx
  UCHAR v32; // al
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  PKSPIN_LOCK v38; // r13
  int v39; // r10d
  ADDRESS_FAMILY v40; // r12
  ADDRESS_FAMILY v41; // di
  KSPIN_LOCK v42; // rdx
  bool v43; // bl
  int v44; // eax
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rsi
  UCHAR v48; // al
  __int64 v49; // rdx
  int v50; // edi
  UCHAR v51; // al
  __int64 v52; // rdx
  int v53; // [rsp+20h] [rbp-60h]
  __int64 v54; // [rsp+30h] [rbp-50h]
  unsigned __int16 v55; // [rsp+38h] [rbp-48h]
  unsigned __int16 v56; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v57; // [rsp+60h] [rbp-20h] BYREF
  __int64 v58; // [rsp+68h] [rbp-18h]

  if ( (*((_DWORD *)SpinLock + 30) & 0x20) != 0 )
  {
    if ( *((_BYTE *)SpinLock + 760) && !(unsigned __int8)((__int64 (*)(void))TcpCanRetransmitTcbSend)() )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v7 + 814) < 0) && (byte_1C0222701 & 0x20) != 0 )
      {
        v8 = (_QWORD *)(v7 + 16);
        v9 = *(_DWORD *)(v7 + 116) & 0x10;
        if ( v9 )
        {
          v10 = 23;
          v11 = 23;
        }
        else
        {
          v11 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v10 = v11;
        }
        v12 = *(unsigned __int16 *)(v7 + 114);
        v13 = v9 != 0;
        LOBYTE(v12) = v9 != 0;
        v14 = InetFormatSockAddrAtDispatchLevel(
                *(unsigned __int16 *)(*v8 + 24LL),
                v12,
                1,
                *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                *(_WORD *)(v7 + 114));
        v58 = 0LL;
        v15 = v14;
        v57 = SpinLock;
        v16 = SOCKADDR_SIZE(v11);
        LOBYTE(v17) = v13;
        v18 = v16;
        InetFormatLocalSockAddrAtDispatchLevel(*v8, v17, **((_QWORD **)SpinLock + 3), SpinLock[56]);
        v19 = SOCKADDR_SIZE(v10);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT_V1,
          (unsigned int)&v57,
          v19,
          v20,
          v18,
          v15,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
      goto LABEL_26;
    }
    TcpProbeTcbSend();
    return 1;
  }
  if ( *((_DWORD *)SpinLock + 27) == 6 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x20) != 0 )
    {
      v21 = (PKSPIN_LOCK)(SpinLock + 8);
      v22 = *((_DWORD *)SpinLock + 29) & 0x10;
      if ( v22 )
      {
        v23 = 23;
        v24 = 23;
      }
      else
      {
        v24 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
        v23 = v24;
      }
      v25 = SpinLock[57];
      v26 = v22 != 0;
      LOBYTE(v25) = v22 != 0;
      v27 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*v21 + 24),
              v25,
              1,
              *(_QWORD *)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              SpinLock[57]);
      v58 = 0LL;
      v28 = v27;
      v57 = SpinLock;
      v29 = SOCKADDR_SIZE(v24);
      LOBYTE(v30) = v26;
      v31 = v29;
      InetFormatLocalSockAddrAtDispatchLevel(*v21, v30, **((_QWORD **)SpinLock + 3), SpinLock[56]);
      v32 = SOCKADDR_SIZE(v23);
      McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT_V1,
        (unsigned int)&v57,
        v32,
        v33,
        v31,
        v28,
        0,
        0,
        0,
        (char)SpinLock,
        0);
    }
    goto LABEL_26;
  }
  v2 = SpinLock[62];
  v3 = v2 & 0x60;
  if ( (v2 & 0x60) != 0 )
  {
    if ( v3 == 32 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0222702 < 0 )
      {
        v58 = 0LL;
        v57 = SpinLock;
        McTemplateK0pq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          &v57,
          SpinLock,
          2);
      }
      return TcpPtoTimeout((PKSPIN_LOCK)SpinLock);
    }
    if ( v3 == 64 )
    {
      TcpRackTimeout((PKSPIN_LOCK)SpinLock);
      return 1;
    }
    goto LABEL_23;
  }
  if ( (*((_BYTE *)SpinLock + 805) & 0x40) != 0 && (v2 & 0x80u) != 0 && !*((_BYTE *)SpinLock + 760) )
  {
    if ( (SpinLock[392] & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 117) + 16LL) + 140LL);
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0222702 < 0 )
    {
      v58 = 0LL;
      v57 = SpinLock;
      McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v57, SpinLock, 3);
    }
  }
  if ( (*((_DWORD *)SpinLock + 30) & 0x200) != 0 && *((_BYTE *)SpinLock + 173) > 2u )
    TcpExitBHModeDuetoTimeout(SpinLock);
  if ( (unsigned __int8)TcpCanRetransmitTcbSend(SpinLock) )
  {
    v5 = *((_DWORD *)SpinLock + 27);
    if ( v5 == 2 )
    {
      if ( !qword_1C0222400 )
      {
LABEL_17:
        TcpRtoTimeout(SpinLock);
        return 1;
      }
      v34 = (_QWORD *)*((_QWORD *)SpinLock + 3);
      v56 = SpinLock[57];
      v55 = SpinLock[56];
      v54 = v34[2];
      v35 = **(_QWORD **)(*v34 + 16LL);
      v36 = 1552LL;
    }
    else
    {
      if ( !qword_1C0222400 || v5 != 4 )
        goto LABEL_17;
      v37 = (_QWORD *)*((_QWORD *)SpinLock + 3);
      v56 = SpinLock[57];
      v55 = SpinLock[56];
      v54 = v37[2];
      v35 = **(_QWORD **)(*v37 + 16LL);
      v36 = 1550LL;
    }
    LOWORD(v53) = SpinLock[411];
    InetTraceBasicDataCore(&TcpInetTransport, v36, *((_QWORD *)SpinLock + 107), 0LL, v53, v35, v54, v55, v56);
    goto LABEL_17;
  }
LABEL_23:
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x20) != 0 )
  {
    v38 = (PKSPIN_LOCK)(SpinLock + 8);
    v39 = *((_DWORD *)SpinLock + 29) & 0x10;
    if ( v39 )
    {
      v40 = 23;
      v41 = 23;
    }
    else
    {
      v41 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v40 = v41;
    }
    v42 = *((_QWORD *)SpinLock + 3);
    v43 = v39 != 0;
    v44 = *(_DWORD *)(v42 + 8);
    v45 = *(_QWORD *)(v42 + 16);
    LOBYTE(v42) = v39 != 0;
    v46 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(*v38 + 24), v42, 1, v45, v44, SpinLock[57]);
    v58 = 0LL;
    v47 = v46;
    v57 = SpinLock;
    v48 = SOCKADDR_SIZE(v41);
    LOBYTE(v49) = v43;
    v50 = v48;
    InetFormatLocalSockAddrAtDispatchLevel(*v38, v49, **((_QWORD **)SpinLock + 3), SpinLock[56]);
    v51 = SOCKADDR_SIZE(v40);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT_V1,
      (unsigned int)&v57,
      v51,
      v52,
      v50,
      v47,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
LABEL_26:
  v6 = *((_QWORD *)SpinLock + 2);
  *((_DWORD *)SpinLock + 29) |= 0x400u;
  if ( *(_BYTE *)(v6 + 197) || *((_QWORD *)SpinLock + 4) )
    TcpNotifyRetransmitTimeout(SpinLock);
  TcpAbortTcbDelivery(SpinLock, -1073741643);
  return 0;
}
