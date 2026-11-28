/*
 * XREFs of TcpRtoTimeout @ 0x1C0029D8C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0029BA4 (TcpRetransmitTimeout.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpComputeRtoTcb @ 0x1C0029450 (TcpComputeRtoTcb.c)
 *     TcpTcbDelay @ 0x1C002A2DC (TcpTcbDelay.c)
 *     TcpLocateTcbSend @ 0x1C002A560 (TcpLocateTcbSend.c)
 *     TcpSendTrackerRto @ 0x1C002A688 (TcpSendTrackerRto.c)
 *     TcpTcbChangeCongestionState @ 0x1C002A918 (TcpTcbChangeCongestionState.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002AA24 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0088008 (OlmQueryBindingHandleByTcb.c)
 *     CcmClientTimeout @ 0x1C00ABCD8 (CcmClientTimeout.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DCD8E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C0145AD8 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x1C014609C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C01461C0 (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C01471E0 (TcpTcbChangeFastopenState.c)
 *     Bbr2SetCongestionState @ 0x1C0155AE0 (Bbr2SetCongestionState.c)
 */

__int64 __fastcall TcpRtoTimeout(__int64 a1)
{
  __int64 v1; // r12
  char v3; // cl
  char v4; // r13
  char v5; // al
  unsigned __int8 v6; // al
  __int64 v7; // rdx
  unsigned int v8; // edx
  int v9; // r8d
  int v10; // edx
  unsigned int v11; // eax
  unsigned int *v12; // r15
  int v13; // eax
  __int64 v14; // rax
  int v16; // eax
  char v17; // cl
  __int16 v18; // ax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // ecx
  int v25; // ebx
  int v26; // edi
  char v27; // al
  unsigned int v28; // r11d
  __int64 v29; // rdx
  ADDRESS_FAMILY v30; // r12
  ADDRESS_FAMILY v31; // di
  char v32; // r10
  int v33; // edx
  __int64 v34; // rax
  char v35; // bl
  __int64 v36; // rsi
  UCHAR v37; // al
  __int64 v38; // rdx
  int v39; // edi
  UCHAR v40; // al
  __int64 v41; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v43; // rdx
  _QWORD *v44; // r15
  ADDRESS_FAMILY v45; // r12
  ADDRESS_FAMILY v46; // di
  int v47; // edx
  __int64 v48; // rax
  char v49; // bl
  __int64 v50; // rsi
  UCHAR v51; // al
  __int64 v52; // rdx
  int v53; // edi
  UCHAR v54; // al
  __int64 v55; // r8
  __int64 v56; // rcx
  unsigned int v57; // eax
  unsigned int v58; // eax
  int v59; // [rsp+28h] [rbp-E0h]
  int v60; // [rsp+28h] [rbp-E0h]
  __int64 v61; // [rsp+30h] [rbp-D8h]
  int v62; // [rsp+30h] [rbp-D8h]
  char v63; // [rsp+88h] [rbp-80h]
  int v64; // [rsp+8Ch] [rbp-7Ch]
  __int128 v65; // [rsp+90h] [rbp-78h] BYREF
  __int128 v66; // [rsp+A0h] [rbp-68h]
  __int64 v67; // [rsp+B0h] [rbp-58h]
  __int64 v68; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v69; // [rsp+C0h] [rbp-48h]
  _QWORD v70[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v71[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v72[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v73[2]; // [rsp+F8h] [rbp-10h] BYREF

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 760);
  v4 = 0;
  v64 = v1;
  if ( !v3 )
    ++*(_DWORD *)(a1 + 1148);
  if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
    if ( v3 )
      ++*(_DWORD *)(v22 + 4);
    if ( (*(_DWORD *)(a1 + 120) & 0x3FC00) == 0 )
      ++*(_DWORD *)(v22 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v24 = *(_DWORD *)(v22 + 88);
      if ( v24 != -1 )
      {
        *(_DWORD *)(v22 + 28) += *(_DWORD *)(a1 + 200);
        *(_DWORD *)(v22 + 32) += v24;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 24LL);
      }
      *(_BYTE *)(v22 + 44) = 1;
    }
  }
  v5 = *(_BYTE *)(a1 + 760) + 1;
  if ( *(_BYTE *)(a1 + 760) == 0xFF )
    v5 = -1;
  *(_BYTE *)(a1 + 760) = v5;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v1 + 12);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0) && (byte_1C0222703 & 2) != 0 )
  {
    v25 = (*(_DWORD *)(a1 + 120) >> 7) & 3;
    v26 = (*(_DWORD *)(a1 + 120) >> 18) & 3;
    v70[1] = 0LL;
    v70[0] = a1;
    v27 = TcpComputeRtoTcb(a1);
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND_V1,
      (unsigned int)v70,
      a1,
      *(_DWORD *)(a1 + 128),
      *(_BYTE *)(a1 + 760),
      v28 / 0x3E8,
      v27,
      *(_DWORD *)(a1 + 136),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 108),
      v26,
      v25,
      *(_DWORD *)(a1 + 756),
      *(_DWORD *)(a1 + 780));
  }
  if ( (*(_BYTE *)(a1 + 124) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL);
  v6 = *(_BYTE *)(a1 + 760);
  if ( *(int *)(a1 + 108) < 4 )
  {
    ++*(_BYTE *)(a1 + 1152);
    if ( v6 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v1 + 108);
      v19 = *(_QWORD *)(a1 + 912);
      if ( (*(_DWORD *)(v19 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v19 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v19 + 52), 0x20000u);
    }
    else if ( v6 >= *(_BYTE *)(a1 + 797) )
    {
      v21 = *(_QWORD *)(a1 + 912);
      if ( _bittest((const signed __int32 *)(v21 + 52), 0x11u) )
        ++*(_DWORD *)(v21 + 464);
    }
    if ( !*(_DWORD *)(a1 + 152) )
      *(_DWORD *)(a1 + 116) |= 0x80000u;
    v12 = (unsigned int *)(a1 + 816);
    v16 = *(_DWORD *)(a1 + 816);
    if ( (v16 & 0x1000) != 0 && *(_BYTE *)(a1 + 760) > 1u )
      *v12 = v16 & 0xFFFF8FFF;
    v17 = *(_BYTE *)(a1 + 801);
    if ( (v17 & 0x10) != 0
      && ((*(_DWORD *)(a1 + 764) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL))
      && *(_BYTE *)(a1 + 760) > 1u )
    {
      *(_BYTE *)(a1 + 813) = 0;
      *(_BYTE *)(a1 + 801) = v17 & 0xEF;
      if ( *(_DWORD *)(a1 + 768) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 768) = 0xFFFF;
        *(_DWORD *)(a1 + 552) = 0xFFFF;
      }
    }
    v18 = *(_WORD *)(a1 + 124) & 0x1F;
    if ( v18 == 5 || v18 == 4 )
    {
      TcpTcbChangeFastopenState(a1, 16LL);
      v29 = 192 * v1;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v29 + 104);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v29 + 112);
    }
    else if ( ((v18 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 760) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v1 + 112);
    }
    TcpSendTrackerRto(a1 + 984);
    if ( *(_WORD *)(a1 + 784) )
      *(_BYTE *)(*(_QWORD *)(a1 + 936) + 64LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 936) + 64LL) ^ *(_BYTE *)(a1 + 760)) & 7;
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v30 = 23;
        v63 = 1;
        v31 = 23;
        v32 = 1;
      }
      else
      {
        v32 = 0;
        v63 = 0;
        v31 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v30 = v31;
      }
      v33 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v33) = v32;
      v34 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              v33,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v69 = 0LL;
      v35 = *(_BYTE *)(a1 + 760);
      v36 = v34;
      v68 = a1;
      v37 = SOCKADDR_SIZE(v31);
      LOBYTE(v38) = v63;
      v39 = v37;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v38,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v40 = SOCKADDR_SIZE(v30);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)&v68,
        a1,
        v40,
        v41,
        v39,
        v36,
        0,
        v35);
      LODWORD(v1) = v64;
    }
  }
  else
  {
    if ( v6 == 1 )
    {
      v7 = *(_QWORD *)(a1 + 912);
      if ( (*(_DWORD *)(v7 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v7 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v7 + 52), 0x20000u);
    }
    else
    {
      if ( v6 >= 3u && (*(_BYTE *)(a1 + 814) & 0x20) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v43) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v43, BindingHandleByTcb);
        *(_WORD *)(a1 + 814) &= ~0x20u;
      }
      if ( *(_BYTE *)(a1 + 760) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v20 = *(_QWORD *)(a1 + 912);
        if ( _bittest((const signed __int32 *)(v20 + 52), 0x11u) )
          ++*(_DWORD *)(v20 + 464);
      }
    }
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v44 = (_QWORD *)(a1 + 16);
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v45 = 23;
        v46 = 23;
        v4 = 1;
      }
      else
      {
        v46 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v45 = v46;
      }
      v47 = *(unsigned __int16 *)(a1 + 114);
      LOBYTE(v47) = v4;
      v48 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*v44 + 24LL),
              v47,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v69 = 0LL;
      v49 = *(_BYTE *)(a1 + 760);
      v50 = v48;
      v68 = a1;
      v51 = SOCKADDR_SIZE(v46);
      LOBYTE(v52) = v4;
      v53 = v51;
      InetFormatLocalSockAddrAtDispatchLevel(*v44, v52, **(_QWORD **)(a1 + 24), *(unsigned __int16 *)(a1 + 112));
      v54 = SOCKADDR_SIZE(v45);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
        (unsigned int)&v68,
        a1,
        v54,
        v55,
        v53,
        v50,
        0,
        v49);
      LODWORD(v1) = v64;
    }
    if ( *(_BYTE *)(a1 + 760) == 1 )
      TcpCheckAndThrottleInitialCwndTcb(a1);
    v8 = *(_DWORD *)(a1 + 120) & 0xFFFFFE7F;
    *(_DWORD *)(a1 + 120) = v8;
    if ( (v8 & 0xC0000) == 0 || *(_BYTE *)(a1 + 760) > 1u )
    {
      v9 = *(_DWORD *)(a1 + 128);
      if ( v9 + *(_DWORD *)(a1 + 456) - *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 136) >= 0 )
      {
        v23 = *(_DWORD *)(a1 + 204);
        *(_DWORD *)(a1 + 816) &= ~0x8000000u;
        *(_DWORD *)(a1 + 956) = v23;
        *(_DWORD *)(a1 + 960) = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 120) = v8 | 0x180;
        if ( dword_1C021B774 )
        {
          if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0) && (byte_1C0222703 & 2) != 0 )
          {
            v71[1] = 0LL;
            v71[0] = a1;
            McTemplateK0pq_EtwWriteTransfer(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              v71,
              a1,
              v9);
          }
        }
      }
    }
    *(_DWORD *)(a1 + 952) = *(_DWORD *)(a1 + 136);
    TcpSendTrackerRto(a1 + 984);
    *(_DWORD *)(a1 + 816) &= ~0x10000000u;
    CcmClientTimeout(a1);
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0)
      && (byte_1C0222702 & 0x20) != 0 )
    {
      v62 = *(_DWORD *)(a1 + 204);
      v59 = *(_DWORD *)(a1 + 200);
      v72[1] = 0LL;
      v72[0] = a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        (unsigned int)v72,
        a1,
        v59,
        v62);
    }
    v11 = *(_DWORD *)(a1 + 120) & 0xFFFC03FF;
    *(_DWORD *)(a1 + 120) = v11;
    if ( (v11 & 0xC0000) == 0x40000
      && dword_1C021B774
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0)
      && (byte_1C0222703 & 4) != 0 )
    {
      LODWORD(v61) = *(_DWORD *)(a1 + 136);
      v60 = *(_DWORD *)(a1 + 128);
      v73[1] = 0LL;
      v73[0] = a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
        (unsigned int)v73,
        a1,
        v60,
        v61);
    }
    TcpTcbChangeCongestionState(a1, 2LL);
    if ( (*(_BYTE *)(a1 + 800) & 7) == 6 )
      Bbr2SetCongestionState(a1, 2LL);
    v12 = (unsigned int *)(a1 + 816);
    if ( (*(_BYTE *)(a1 + 784) & 4) != 0 )
    {
      v56 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
      v57 = *(_DWORD *)(a1 + 204);
      if ( v57 > *(_DWORD *)(v56 + 20) )
        *(_DWORD *)(v56 + 20) = v57;
      v58 = *(_DWORD *)(a1 + 204);
      if ( v58 < *(_DWORD *)(v56 + 24) )
        *(_DWORD *)(v56 + 24) = v58;
    }
  }
  if ( (*v12 & 0x20) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    TcpTcbDelay(a1, (unsigned int)v1);
  }
  v67 = 0LL;
  v13 = *(_DWORD *)(a1 + 128);
  v65 = 0LL;
  LODWORD(v65) = v13;
  v66 = 0LL;
  TcpLocateTcbSend(a1, 0LL, &v65);
  v14 = *((_QWORD *)&v65 + 1);
  *(_DWORD *)(a1 + 132) = v65;
  *(_QWORD *)(a1 + 480) = v14;
  if ( v14 )
  {
    *(_OWORD *)(a1 + 488) = v66;
    *(_DWORD *)(a1 + 504) = v67;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  return TcpTcbDelay(a1, (unsigned int)v1);
}
