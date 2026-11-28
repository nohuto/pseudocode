/*
 * XREFs of TcpRtoTimeout @ 0x1C00652CC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0001F28 (OlmQueryBindingHandleByTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     TcpSendTrackerRto @ 0x1C0065C94 (TcpSendTrackerRto.c)
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00B0E38 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     CcmClientTimeout @ 0x1C00B141C (CcmClientTimeout.c)
 *     TcpTryToBeginSpuriousRtoDetection @ 0x1C00B2714 (TcpTryToBeginSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpHasSackState @ 0x1C00C7220 (TcpHasSackState.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer @ 0x1C012DD74 (McTemplateK0pqbr1qbr3qq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbChangeFastopenState @ 0x1C012F090 (TcpTcbChangeFastopenState.c)
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer @ 0x1C0133924 (McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpFlushTcbSack @ 0x1C0141AE0 (TcpFlushTcbSack.c)
 */

__int64 __fastcall TcpRtoTimeout(__int64 a1)
{
  __int64 v1; // r13
  char v3; // cl
  char v4; // r12
  char v5; // al
  unsigned __int8 v6; // dl
  int v7; // eax
  char v8; // cl
  __int16 v9; // cx
  int v10; // eax
  __int64 v11; // rax
  __int64 v13; // rdx
  char v14; // cl
  int v15; // edx
  unsigned __int16 v16; // dx
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  int MicrosecondCount; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // ecx
  char v24; // al
  char v25; // r11
  __int64 v26; // rdx
  ADDRESS_FAMILY v27; // r15
  char v28; // r10
  ADDRESS_FAMILY v29; // di
  char *v30; // rax
  char v31; // bl
  __int64 v32; // rsi
  UCHAR v33; // al
  int v34; // edx
  int v35; // edi
  UCHAR v36; // al
  __int64 v37; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v39; // rdx
  ADDRESS_FAMILY v40; // r15
  char v41; // r10
  ADDRESS_FAMILY v42; // di
  char *v43; // rax
  char v44; // bl
  __int64 v45; // rsi
  UCHAR v46; // al
  int v47; // edx
  int v48; // edi
  UCHAR v49; // al
  __int64 v50; // r8
  __int16 v51; // dx
  PDEVICE_OBJECT v52; // rcx
  __int64 v53; // rdx
  __int16 v54; // dx
  __int64 v55; // rcx
  unsigned int v56; // eax
  char v57; // [rsp+28h] [rbp-E0h]
  int v58; // [rsp+28h] [rbp-E0h]
  int v59; // [rsp+28h] [rbp-E0h]
  __int64 v60; // [rsp+30h] [rbp-D8h]
  int v61; // [rsp+30h] [rbp-D8h]
  __int128 v62; // [rsp+88h] [rbp-80h] BYREF
  __int128 v63; // [rsp+98h] [rbp-70h]
  __int64 v64; // [rsp+A8h] [rbp-60h]
  __int64 v65; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-50h]
  _QWORD v67[2]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v68[2]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v69[2]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v70[2]; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v71[2]; // [rsp+100h] [rbp-8h] BYREF

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 656);
  v4 = 1;
  if ( !v3 )
    ++*(_DWORD *)(a1 + 1116);
  if ( (*(_BYTE *)(a1 + 680) & 2) != 0 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL);
    if ( v3 )
      ++*(_DWORD *)(v22 + 4);
    if ( !*(_BYTE *)(a1 + 160) )
      ++*(_DWORD *)(v22 + 8);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v23 = *(_DWORD *)(v22 + 88);
      if ( v23 != -1 )
      {
        *(_DWORD *)(v22 + 28) += *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v22 + 32) += v23;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL) + 24LL);
      }
      *(_BYTE *)(v22 + 44) = 1;
    }
  }
  v5 = *(_BYTE *)(a1 + 656) + 1;
  if ( *(_BYTE *)(a1 + 656) == 0xFF )
    v5 = -1;
  *(_BYTE *)(a1 + 656) = v5;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v1 + 12);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0) && (byte_1C0219083 & 2) != 0 )
  {
    v67[1] = 0LL;
    v67[0] = a1;
    v24 = TcpComputeRtoTcb(a1);
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT_ROUND,
      (unsigned int)v67,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_BYTE *)(a1 + 656),
      v25,
      v24);
  }
  if ( (*(_BYTE *)(a1 + 122) & 0x1F) == 0xD )
    TcpTcbChangeFastopenState(a1, 12LL);
  v6 = *(_BYTE *)(a1 + 656);
  if ( *(int *)(a1 + 108) < 4 )
  {
    ++*(_BYTE *)(a1 + 1124);
    if ( v6 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v1 + 108);
      v18 = *(_QWORD *)(a1 + 808);
      if ( (*(_DWORD *)(v18 + 52) & 0x20000) != 0 )
        *(_DWORD *)(v18 + 464) = 0;
      else
        _InterlockedOr((volatile signed __int32 *)(v18 + 52), 0x20000u);
    }
    else if ( v6 >= *(_BYTE *)(a1 + 693) )
    {
      v21 = *(_QWORD *)(a1 + 808);
      if ( _bittest((const signed __int32 *)(v21 + 52), 0x11u) )
        ++*(_DWORD *)(v21 + 464);
    }
    if ( !*(_DWORD *)(a1 + 148) )
      *(_DWORD *)(a1 + 116) |= 0x80000u;
    v7 = *(_DWORD *)(a1 + 712);
    if ( (v7 & 0x1000) != 0 && *(_BYTE *)(a1 + 656) > 1u )
      *(_DWORD *)(a1 + 712) = v7 & 0xFFFF8FFF;
    v8 = *(_BYTE *)(a1 + 697);
    if ( (v8 & 0x10) != 0
      && ((*(_DWORD *)(a1 + 660) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL))
      && *(_BYTE *)(a1 + 656) > 1u )
    {
      *(_BYTE *)(a1 + 709) = 0;
      *(_BYTE *)(a1 + 697) = v8 & 0xEF;
      if ( *(_DWORD *)(a1 + 664) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 664) = 0xFFFF;
        *(_DWORD *)(a1 + 448) = 0xFFFF;
      }
    }
    v9 = *(_WORD *)(a1 + 122) & 0x1F;
    if ( (unsigned __int16)(v9 - 4) <= 1u )
    {
      TcpTcbChangeFastopenState(a1, 16LL);
      v26 = 192 * v1;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v26 + 104);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v26 + 112);
    }
    else if ( ((v9 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 656) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v1 + 112);
    }
    if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
      TcpSendTrackerRto(a1 + 920);
    if ( *(_WORD *)(a1 + 680) )
      *(_BYTE *)(*(_QWORD *)(a1 + 832) + 64LL) ^= (*(_BYTE *)(a1 + 656) ^ *(_BYTE *)(*(_QWORD *)(a1 + 832) + 64LL)) & 7;
    if ( dword_1C02117B4
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v27 = 23;
        v28 = 1;
        v29 = 23;
      }
      else
      {
        v28 = 0;
        v4 = 0;
        v29 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v27 = v29;
      }
      v30 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              v28,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v66 = 0LL;
      v31 = *(_BYTE *)(a1 + 656);
      v32 = (__int64)v30;
      v65 = a1;
      v33 = SOCKADDR_SIZE(v29);
      LOBYTE(v34) = v4;
      v35 = v33;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v34, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v36 = SOCKADDR_SIZE(v27);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONNECT_RETRANSMIT,
        (unsigned int)&v65,
        a1,
        v36,
        v37,
        v35,
        v32,
        0,
        v31);
    }
    goto LABEL_30;
  }
  if ( v6 == 1 )
  {
    v13 = *(_QWORD *)(a1 + 808);
    if ( (*(_DWORD *)(v13 + 52) & 0x20000) != 0 )
      *(_DWORD *)(v13 + 464) = 0;
    else
      _InterlockedOr((volatile signed __int32 *)(v13 + 52), 0x20000u);
  }
  else
  {
    if ( v6 >= 3u && (*(_BYTE *)(a1 + 710) & 0x20) != 0 )
    {
      BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
      LOBYTE(v39) = 1;
      NetioNcmFastActiveReferenceRequest(11LL, v39, BindingHandleByTcb);
      v6 = *(_BYTE *)(a1 + 656);
      *(_WORD *)(a1 + 710) &= ~0x20u;
    }
    if ( v6 >= (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
    {
      v20 = *(_QWORD *)(a1 + 808);
      if ( _bittest((const signed __int32 *)(v20 + 52), 0x11u) )
        ++*(_DWORD *)(v20 + 464);
    }
  }
  if ( dword_1C02117B4
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
    {
      v40 = 23;
      v41 = 1;
      v42 = 23;
    }
    else
    {
      v41 = 0;
      v4 = 0;
      v42 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v40 = v42;
    }
    v43 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
            v41,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v66 = 0LL;
    v44 = *(_BYTE *)(a1 + 656);
    v45 = (__int64)v43;
    v65 = a1;
    v46 = SOCKADDR_SIZE(v42);
    LOBYTE(v47) = v4;
    v48 = v46;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v47, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v49 = SOCKADDR_SIZE(v40);
    McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_RETRANSMIT,
      (unsigned int)&v65,
      a1,
      v49,
      v50,
      v48,
      v45,
      0,
      v44);
  }
  if ( *(_BYTE *)(a1 + 656) == 1 )
    TcpCheckAndThrottleInitialCwndTcb(a1);
  TcpTryToBeginSpuriousRtoDetection(a1);
  v14 = *(_BYTE *)(a1 + 697);
  *(_DWORD *)(a1 + 848) = *(_DWORD *)(a1 + 132);
  if ( ((v14 & 1) != 0 || *(_BYTE *)(*(_QWORD *)(a1 + 16) + 216LL)) && (v14 & 4) == 0 && *(_WORD *)(a1 + 682) >= 0x12Cu )
  {
    v51 = *(_WORD *)(a1 + 120) & 0xE7FF | 0x800;
    *(_WORD *)(a1 + 120) = v51;
    if ( (v51 & 0x2000) != 0 )
    {
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) == 0 )
      {
        goto LABEL_46;
      }
      v53 = 17LL;
    }
    else if ( (unsigned __int8)TcpHasSackState(a1) )
    {
      *(_WORD *)(a1 + 120) = v54 & 0xE7FF;
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) == 0 )
      {
        goto LABEL_46;
      }
      v53 = 18LL;
    }
    else
    {
      v52 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) == 0 )
      {
        goto LABEL_46;
      }
      v53 = 19LL;
    }
    WPP_SF_q(*((_QWORD *)v52 + 3), v53, &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids, a1);
  }
LABEL_46:
  if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
  {
    TcpSendTrackerRto(a1 + 920);
    *(_DWORD *)(a1 + 712) &= ~0x10000000u;
  }
  else
  {
    TcpFlushTcbSack(a1);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0) && byte_1C0219082 < 0 )
    {
      v57 = *(_DWORD *)(a1 + 124);
      v68[1] = 0LL;
      v68[0] = a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_SACK,
        (unsigned int)v68,
        a1,
        v57,
        0,
        (__int64)L"Send retransmit exiting loss recovery",
        0);
    }
  }
  CcmClientTimeout(a1);
  if ( dword_1C02117B4
    && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0)
    && (byte_1C0219082 & 0x20) != 0 )
  {
    v61 = *(_DWORD *)(a1 + 196);
    v58 = *(_DWORD *)(a1 + 192);
    v69[1] = 0LL;
    v69[0] = a1;
    McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v15,
      (unsigned int)v69,
      a1,
      v58,
      v61);
  }
  v16 = *(_WORD *)(a1 + 120) & 0xFFBF;
  *(_BYTE *)(a1 + 160) = 0;
  *(_WORD *)(a1 + 120) = v16;
  v17 = v16;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0) )
  {
    v17 = v16;
    if ( (byte_1C021908F & 4) != 0 )
    {
      LODWORD(v60) = 2;
      v70[1] = 0LL;
      v70[0] = a1;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CONGESTION_STATE_CHANGE,
        (unsigned int)v70,
        a1,
        v16 >> 14,
        v60);
      v17 = *(_WORD *)(a1 + 120);
    }
  }
  if ( v17 < 0x4000u )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(v1, 0);
    v17 = *(_WORD *)(a1 + 120);
    *(_DWORD *)(a1 + 1132) = MicrosecondCount;
  }
  *(_WORD *)(a1 + 120) = v17 & 0x3FFF | 0x8000;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 710) & 0x80) != 0) && (byte_1C0219083 & 4) != 0 )
  {
    LODWORD(v60) = *(_DWORD *)(a1 + 132);
    v59 = *(_DWORD *)(a1 + 124);
    v71[1] = 0LL;
    v71[0] = a1;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
      (unsigned int)v71,
      a1,
      v59,
      v60);
  }
  if ( (*(_BYTE *)(a1 + 680) & 4) != 0 )
  {
    v55 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 8LL);
    v56 = *(_DWORD *)(a1 + 196);
    if ( v56 > *(_DWORD *)(v55 + 20) )
    {
      *(_DWORD *)(v55 + 20) = v56;
      v56 = *(_DWORD *)(a1 + 196);
    }
    if ( v56 < *(_DWORD *)(v55 + 24) )
      *(_DWORD *)(v55 + 24) = v56;
  }
LABEL_30:
  if ( (*(_DWORD *)(a1 + 712) & 0x20) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    TcpTcbDelay(a1, (unsigned int)v1);
  }
  v64 = 0LL;
  v10 = *(_DWORD *)(a1 + 124);
  v62 = 0LL;
  LODWORD(v62) = v10;
  v63 = 0LL;
  TcpLocateTcbSend(a1, 0LL, &v62);
  v11 = *((_QWORD *)&v62 + 1);
  *(_DWORD *)(a1 + 128) = v62;
  *(_QWORD *)(a1 + 368) = v11;
  if ( v11 )
  {
    *(_OWORD *)(a1 + 376) = v63;
    *(_DWORD *)(a1 + 392) = v64;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  return TcpTcbDelay(a1, (unsigned int)v1);
}
