/*
 * XREFs of TcpRetransmitTimeout @ 0x1C00648A4
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpPtoTimeout @ 0x1C0064A24 (TcpPtoTimeout.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpCanRetransmitTcbSend @ 0x1C0065DE8 (TcpCanRetransmitTcbSend.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpProbeTcbSend @ 0x1C0134290 (TcpProbeTcbSend.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpNotifyRetransmitTimeout @ 0x1C0143430 (TcpNotifyRetransmitTimeout.c)
 *     TcpExitBHModeDuetoTimeout @ 0x1C0144280 (TcpExitBHModeDuetoTimeout.c)
 */

char __fastcall TcpRetransmitTimeout(PKSPIN_LOCK SpinLock)
{
  __int16 v2; // cx
  __int16 v3; // ax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r10
  int v8; // r8d
  ADDRESS_FAMILY v9; // r12
  ADDRESS_FAMILY v10; // bx
  bool v11; // di
  char *v12; // rax
  __int64 v13; // rsi
  UCHAR v14; // al
  int v15; // edx
  int v16; // ebx
  UCHAR v17; // al
  __int64 v18; // rdx
  KSPIN_LOCK v19; // r10
  int v20; // ecx
  ADDRESS_FAMILY v21; // r12
  ADDRESS_FAMILY v22; // bx
  bool v23; // di
  char *v24; // rax
  __int64 v25; // rsi
  UCHAR v26; // al
  int v27; // edx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  KSPIN_LOCK v35; // r10
  int v36; // ecx
  ADDRESS_FAMILY v37; // r12
  ADDRESS_FAMILY v38; // di
  bool v39; // bl
  char *v40; // rax
  __int64 v41; // rsi
  UCHAR v42; // al
  int v43; // edx
  int v44; // edi
  UCHAR v45; // al
  __int64 v46; // rdx
  KSPIN_LOCK v47; // rax
  int v48; // [rsp+20h] [rbp-60h]
  __int64 v49; // [rsp+30h] [rbp-50h]
  __int16 v50; // [rsp+38h] [rbp-48h]
  __int16 v51; // [rsp+40h] [rbp-40h]
  PKSPIN_LOCK v52; // [rsp+60h] [rbp-20h] BYREF
  __int64 v53; // [rsp+68h] [rbp-18h]

  if ( (SpinLock[15] & 0x20) == 0 )
  {
    if ( *((_DWORD *)SpinLock + 27) == 6 )
    {
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
      {
        v19 = SpinLock[2];
        v20 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( v20 )
        {
          v21 = 23;
          v22 = 23;
        }
        else
        {
          v21 = *(_WORD *)(v19 + 24);
          v22 = *(_WORD *)(SpinLock[2] + 24);
        }
        v23 = v20 != 0;
        v24 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v19 + 24),
                v20 != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v53 = 0LL;
        v25 = (__int64)v24;
        v52 = SpinLock;
        v26 = SOCKADDR_SIZE(v22);
        LOBYTE(v27) = v23;
        v28 = v26;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v27, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v29 = SOCKADDR_SIZE(v21);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_FINWAIT2_TIMEOUT,
          (unsigned int)&v52,
          v29,
          v30,
          v28,
          v25,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
      goto LABEL_65;
    }
    v2 = *((_WORD *)SpinLock + 61);
    v3 = v2 & 0x60;
    if ( (v2 & 0x60) != 0 )
    {
      if ( v3 == 32 )
      {
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219082 < 0 )
        {
          v53 = 0LL;
          v52 = SpinLock;
          McTemplateK0pq_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_TAIL_LOSS_PROBE_EVENT,
            &v52,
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
      goto LABEL_57;
    }
    if ( *((char *)SpinLock + 701) < 0 && (v2 & 0x80u) != 0 && !*((_BYTE *)SpinLock + 656) )
    {
      if ( (SpinLock[85] & 2) != 0 )
        ++*(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 140LL);
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219082 < 0 )
      {
        v53 = 0LL;
        v52 = SpinLock;
        McTemplateK0pq_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TAIL_LOSS_PROBE_EVENT,
          &v52,
          SpinLock,
          3);
      }
    }
    if ( (SpinLock[15] & 0x400) != 0 && *((_BYTE *)SpinLock + 169) > 2u )
      TcpExitBHModeDuetoTimeout(SpinLock);
    if ( !(unsigned __int8)TcpCanRetransmitTcbSend(SpinLock) )
    {
LABEL_57:
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
      {
        v35 = SpinLock[2];
        v36 = *((_DWORD *)SpinLock + 29) & 0x10;
        if ( v36 )
        {
          v37 = 23;
          v38 = 23;
        }
        else
        {
          v37 = *(_WORD *)(v35 + 24);
          v38 = *(_WORD *)(SpinLock[2] + 24);
        }
        v39 = v36 != 0;
        v40 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v35 + 24),
                v36 != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v53 = 0LL;
        v41 = (__int64)v40;
        v52 = SpinLock;
        v42 = SOCKADDR_SIZE(v38);
        LOBYTE(v43) = v39;
        v44 = v42;
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v43, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v45 = SOCKADDR_SIZE(v37);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_DISCONNECT_TCB_RTO_TIMEOUT,
          (unsigned int)&v52,
          v45,
          v46,
          v44,
          v41,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
      goto LABEL_65;
    }
    v5 = *((_DWORD *)SpinLock + 27);
    if ( v5 == 2 )
    {
      if ( !qword_1C0218D40 )
      {
LABEL_20:
        TcpRtoTimeout(SpinLock);
        return 1;
      }
      v31 = (_QWORD *)SpinLock[3];
      v51 = *((_WORD *)SpinLock + 57);
      v50 = *((_WORD *)SpinLock + 56);
      v49 = v31[2];
      v33 = **(_QWORD **)(*v31 + 16LL);
      v34 = 1552LL;
    }
    else
    {
      if ( !qword_1C0218D40 || v5 != 4 )
        goto LABEL_20;
      v32 = (_QWORD *)SpinLock[3];
      v51 = *((_WORD *)SpinLock + 57);
      v50 = *((_WORD *)SpinLock + 56);
      v49 = v32[2];
      v33 = **(_QWORD **)(*v32 + 16LL);
      v34 = 1550LL;
    }
    LOWORD(v48) = *((_WORD *)SpinLock + 359);
    InetTraceBasicDataCore(&TcpInetTransport, v34, SpinLock[94], 0LL, v48, v33, v49, v50, v51);
    goto LABEL_20;
  }
  if ( !*((_BYTE *)SpinLock + 656) || (unsigned __int8)((__int64 (*)(void))TcpCanRetransmitTcbSend)() )
  {
    TcpProbeTcbSend();
    return 1;
  }
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(v6 + 710) < 0) && (byte_1C0219081 & 0x20) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 16);
    v8 = *(_DWORD *)(v6 + 116) & 0x10;
    if ( v8 )
    {
      v9 = 23;
      v10 = 23;
    }
    else
    {
      v9 = *(_WORD *)(v7 + 24);
      v10 = *(_WORD *)(*(_QWORD *)(v6 + 16) + 24LL);
    }
    v11 = v8 != 0;
    v12 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(v7 + 24),
            v8 != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(v6 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(v6 + 24) + 8LL),
            *(_WORD *)(v6 + 114));
    v53 = 0LL;
    v13 = (__int64)v12;
    v52 = SpinLock;
    v14 = SOCKADDR_SIZE(v10);
    LOBYTE(v15) = v11;
    v16 = v14;
    InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v15, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
    v17 = SOCKADDR_SIZE(v9);
    McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DISCONNECT_TCB_ZERO_WINDOW_TIMEOUT,
      (unsigned int)&v52,
      v17,
      v18,
      v16,
      v13,
      0,
      0,
      0,
      (char)SpinLock,
      0);
  }
LABEL_65:
  v47 = SpinLock[2];
  *((_DWORD *)SpinLock + 29) |= 0x400u;
  if ( *(_BYTE *)(v47 + 197) || SpinLock[4] )
    TcpNotifyRetransmitTimeout(SpinLock);
  TcpAbortTcbDelivery(SpinLock);
  return 0;
}
