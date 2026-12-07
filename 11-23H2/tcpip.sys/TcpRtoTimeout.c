/*
 * XREFs of TcpRtoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientTimeout
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqbr1qbr3qq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer
 *     OlmQueryBindingHandleByTcb
 *     SOCKADDR_SIZE
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpComputeRtoTcb
 *     TcpLocateTcbSend
 *     TcpSendTrackerRto
 *     TcpTcbChangeCongestionState
 *     TcpTcbChangeFastopenState
 *     TcpTcbDelay
 */

void __fastcall TcpRtoTimeout(__int64 a1)
{
  __int64 v1; // r12
  char v3; // cl
  char v4; // r13
  char v5; // al
  unsigned __int8 v6; // al
  __int64 v7; // rdx
  unsigned int v8; // edx
  int v9; // r8d
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int *v12; // r15
  int v13; // eax
  __int64 v14; // rax
  int v15; // eax
  char v16; // cl
  __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  int v23; // ecx
  int v24; // ebx
  int v25; // edi
  int v26; // eax
  unsigned int v27; // r11d
  __int64 v28; // rdx
  ADDRESS_FAMILY v29; // r12
  ADDRESS_FAMILY v30; // di
  char v31; // r10
  char *v32; // rax
  int v33; // ebx
  char *v34; // rsi
  int v35; // edi
  __int64 v36; // r8
  __int64 BindingHandleByTcb; // rax
  __int64 v38; // rdx
  __int64 *v39; // r15
  ADDRESS_FAMILY v40; // r12
  ADDRESS_FAMILY v41; // di
  char *v42; // rax
  int v43; // ebx
  char *v44; // rsi
  int v45; // edi
  __int64 v46; // r8
  __int64 v47; // rcx
  unsigned int v48; // eax
  unsigned int v49; // eax
  __int64 v50; // [rsp+28h] [rbp-E0h]
  __int64 v51; // [rsp+28h] [rbp-E0h]
  __int64 v52; // [rsp+28h] [rbp-E0h]
  __int64 v53; // [rsp+30h] [rbp-D8h]
  __int64 v54; // [rsp+38h] [rbp-D0h]
  __int64 v55; // [rsp+48h] [rbp-C0h]
  __int64 v56; // [rsp+50h] [rbp-B8h]
  char v57; // [rsp+88h] [rbp-80h]
  int v58; // [rsp+8Ch] [rbp-7Ch]
  __int128 v59; // [rsp+90h] [rbp-78h] BYREF
  __int128 v60; // [rsp+A0h] [rbp-68h]
  __int64 v61; // [rsp+B0h] [rbp-58h]
  GUID v62; // [rsp+B8h] [rbp-50h] BYREF
  GUID v63; // [rsp+C8h] [rbp-40h] BYREF
  GUID v64; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int128 v65; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int128 v66; // [rsp+F8h] [rbp-10h] BYREF

  LODWORD(v1) = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 760);
  v4 = 0;
  v58 = v1;
  if ( !v3 )
  {
    ++*(_DWORD *)(a1 + 1148);
  }
  if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
    if ( v3 )
    {
      ++*(_DWORD *)(v21 + 4);
    }
    if ( (*(_DWORD *)(a1 + 120) & 0x3FC00) == 0 )
    {
      ++*(_DWORD *)(v21 + 8);
    }
    if ( *(int *)(a1 + 108) >= 4 )
    {
      v23 = *(_DWORD *)(v21 + 88);
      if ( v23 != -1 )
      {
        *(_DWORD *)(v21 + 28) += *(_DWORD *)(a1 + 200);
        *(_DWORD *)(v21 + 32) += v23;
        ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 24LL);
      }
      *(_BYTE *)(v21 + 44) = 1;
    }
  }
  v5 = *(_BYTE *)(a1 + 760) + 1;
  if ( *(_BYTE *)(a1 + 760) == 0xFF )
  {
    v5 = -1;
  }
  *(_BYTE *)(a1 + 760) = v5;
  ++*((_QWORD *)TcpipGlobalCounters + 40 * v1 + 12);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0) && (unk_1C0222703 & 2) != 0 )
  {
    v24 = (*(_DWORD *)(a1 + 120) >> 7) & 3;
    v25 = (*(_DWORD *)(a1 + 120) >> 18) & 3;
    *(_QWORD *)v63.Data4 = 0LL;
    *(_QWORD *)&v63.Data1 = a1;
    v26 = TcpComputeRtoTcb(a1);
    McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_RETRANSMIT_ROUND_V1,
      &v63,
      a1,
      *(_DWORD *)(a1 + 128),
      *(unsigned __int8 *)(a1 + 760),
      v27 / 0x3E8,
      v26,
      *(_DWORD *)(a1 + 136),
      *(_DWORD *)(a1 + 952),
      *(_DWORD *)(a1 + 108),
      v25,
      v24,
      *(_DWORD *)(a1 + 756),
      *(_DWORD *)(a1 + 780));
  }
  if ( (*(_BYTE *)(a1 + 124) & 0x1F) == 0xD )
  {
    TcpTcbChangeFastopenState(a1, 12);
  }
  v6 = *(_BYTE *)(a1 + 760);
  if ( *(int *)(a1 + 108) < 4 )
  {
    ++*(_BYTE *)(a1 + 1152);
    if ( v6 == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v1 + 108);
      v18 = *(_QWORD *)(a1 + 912);
      if ( (*(_DWORD *)(v18 + 52) & 0x20000) != 0 )
      {
        *(_DWORD *)(v18 + 464) = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v18 + 52), 0x20000u);
      }
    }
    else if ( v6 >= *(_BYTE *)(a1 + 797) )
    {
      v20 = *(_QWORD *)(a1 + 912);
      if ( _bittest((const signed __int32 *)(v20 + 52), 0x11u) )
      {
        ++*(_DWORD *)(v20 + 464);
      }
    }
    if ( !*(_DWORD *)(a1 + 152) )
    {
      *(_DWORD *)(a1 + 116) |= 0x80000u;
    }
    v12 = (unsigned int *)(a1 + 816);
    v15 = *(_DWORD *)(a1 + 816);
    if ( (v15 & 0x1000) != 0 && *(_BYTE *)(a1 + 760) > 1u )
    {
      *v12 = v15 & 0xFFFF8FFF;
    }
    v16 = *(_BYTE *)(a1 + 801);
    if ( (v16 & 0x10) != 0
      && ((*(_DWORD *)(a1 + 764) & 0xFFFFFF) == 2 || !*(_BYTE *)(*(_QWORD *)(a1 + 16) + 217LL))
      && *(_BYTE *)(a1 + 760) > 1u )
    {
      *(_BYTE *)(a1 + 813) = 0;
      *(_BYTE *)(a1 + 801) = v16 & 0xEF;
      if ( *(_DWORD *)(a1 + 768) > 0xFFFFu )
      {
        *(_DWORD *)(a1 + 768) = 0xFFFF;
        *(_DWORD *)(a1 + 552) = 0xFFFF;
      }
    }
    v17 = *(_WORD *)(a1 + 124) & 0x1F;
    if ( v17 == 5 || v17 == 4 )
    {
      TcpTcbChangeFastopenState(a1, 16);
      v28 = 192 * v1;
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v28 + 104);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + v28 + 112);
    }
    else if ( ((v17 - 16) & 0xFFFD) == 0 && *(_BYTE *)(a1 + 760) == 1 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v1 + 112);
    }
    TcpSendTrackerRto(a1 + 984);
    if ( *(_WORD *)(a1 + 784) )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 936) + 64LL) ^= (*(_BYTE *)(*(_QWORD *)(a1 + 936) + 64LL) ^ *(_BYTE *)(a1 + 760)) & 7;
    }
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v29 = 23;
        v57 = 1;
        v30 = 23;
        v31 = 1;
      }
      else
      {
        v31 = 0;
        v57 = 0;
        v30 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v29 = v30;
      }
      v32 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              v31,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v62.Data4 = 0LL;
      v33 = *(unsigned __int8 *)(a1 + 760);
      v34 = v32;
      *(_QWORD *)&v62.Data1 = a1;
      v35 = SOCKADDR_SIZE(v30);
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v57, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      LODWORD(v56) = v33;
      LODWORD(v55) = 0;
      LODWORD(v54) = v35;
      LODWORD(v51) = SOCKADDR_SIZE(v29);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CONNECT_RETRANSMIT,
        &v62,
        a1,
        v51,
        v36,
        v54,
        v34,
        v55,
        v56);
      LODWORD(v1) = v58;
    }
  }
  else
  {
    if ( v6 == 1 )
    {
      v7 = *(_QWORD *)(a1 + 912);
      if ( (*(_DWORD *)(v7 + 52) & 0x20000) != 0 )
      {
        *(_DWORD *)(v7 + 464) = 0;
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(v7 + 52), 0x20000u);
      }
    }
    else
    {
      if ( v6 >= 3u && (*(_BYTE *)(a1 + 814) & 0x20) != 0 )
      {
        BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
        LOBYTE(v38) = 1;
        NetioNcmFastActiveReferenceRequest(11LL, v38, BindingHandleByTcb);
        *(_WORD *)(a1 + 814) &= ~0x20u;
      }
      if ( *(_BYTE *)(a1 + 760) >= (unsigned int)(*(_BYTE *)(*(_QWORD *)(a1 + 16) + 163LL) >> 1) )
      {
        v19 = *(_QWORD *)(a1 + 912);
        if ( _bittest((const signed __int32 *)(v19 + 52), 0x11u) )
        {
          ++*(_DWORD *)(v19 + 464);
        }
      }
    }
    if ( dword_1C021B774
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
    {
      v39 = (__int64 *)(a1 + 16);
      if ( (*(_DWORD *)(a1 + 116) & 0x10) != 0 )
      {
        v40 = 23;
        v41 = 23;
        v4 = 1;
      }
      else
      {
        v41 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v40 = v41;
      }
      v42 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*v39 + 24),
              v4,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(SCOPE_ID *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v62.Data4 = 0LL;
      v43 = *(unsigned __int8 *)(a1 + 760);
      v44 = v42;
      *(_QWORD *)&v62.Data1 = a1;
      v45 = SOCKADDR_SIZE(v41);
      InetFormatLocalSockAddrAtDispatchLevel(*v39, v4, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      LODWORD(v56) = v43;
      LODWORD(v55) = 0;
      LODWORD(v54) = v45;
      LODWORD(v52) = SOCKADDR_SIZE(v40);
      McTemplateK0pqbr1qbr3qq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_RETRANSMIT,
        &v62,
        a1,
        v52,
        v46,
        v54,
        v44,
        v55,
        v56);
      LODWORD(v1) = v58;
    }
    if ( *(_BYTE *)(a1 + 760) == 1 )
    {
      TcpCheckAndThrottleInitialCwndTcb(a1);
    }
    v8 = *(_DWORD *)(a1 + 120) & 0xFFFFFE7F;
    *(_DWORD *)(a1 + 120) = v8;
    if ( (v8 & 0xC0000) == 0 || *(_BYTE *)(a1 + 760) > 1u )
    {
      v9 = *(_DWORD *)(a1 + 128);
      if ( v9 + *(_DWORD *)(a1 + 456) - *(_DWORD *)(a1 + 168) - *(_DWORD *)(a1 + 136) >= 0 )
      {
        v22 = *(_DWORD *)(a1 + 204);
        *(_DWORD *)(a1 + 816) &= ~0x8000000u;
        *(_DWORD *)(a1 + 956) = v22;
        *(_DWORD *)(a1 + 960) = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(a1 + 120) = v8 | 0x180;
        if ( dword_1C021B774 )
        {
          if ( (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0) && (unk_1C0222703 & 2) != 0 )
          {
            LODWORD(v50) = v9;
            *(_QWORD *)v64.Data4 = 0LL;
            *(_QWORD *)&v64.Data1 = a1;
            McTemplateK0pq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_SPURIOUS_RTO_DETECTION_BEGIN,
              &v64,
              a1,
              v50);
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
      && (unk_1C0222702 & 0x20) != 0 )
    {
      LODWORD(v53) = *(_DWORD *)(a1 + 204);
      LODWORD(v50) = *(_DWORD *)(a1 + 200);
      v65 = (unsigned __int64)a1;
      McTemplateK0pqqqqqqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        (const GUID *)&v65,
        a1,
        v50,
        v53);
    }
    v11 = *(_DWORD *)(a1 + 120) & 0xFFFC03FF;
    *(_DWORD *)(a1 + 120) = v11;
    if ( (v11 & 0xC0000) == 0x40000
      && dword_1C021B774
      && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 814) & 0x80) != 0)
      && (unk_1C0222703 & 4) != 0 )
    {
      LODWORD(v53) = *(_DWORD *)(a1 + 136);
      LODWORD(v50) = *(_DWORD *)(a1 + 128);
      v66 = (unsigned __int64)a1;
      McTemplateK0pqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_LOSS_RECOVERY_EXIT,
        (const GUID *)&v66,
        a1,
        v50,
        v53);
    }
    TcpTcbChangeCongestionState(a1, 2);
    if ( (*(_BYTE *)(a1 + 800) & 7) == 6 )
    {
      Bbr2SetCongestionState((_DWORD *)a1, 2LL);
    }
    v12 = (unsigned int *)(a1 + 816);
    if ( (*(_BYTE *)(a1 + 784) & 4) != 0 )
    {
      v47 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
      v48 = *(_DWORD *)(a1 + 204);
      if ( v48 > *(_DWORD *)(v47 + 20) )
      {
        *(_DWORD *)(v47 + 20) = v48;
      }
      v49 = *(_DWORD *)(a1 + 204);
      if ( v49 < *(_DWORD *)(v47 + 24) )
      {
        *(_DWORD *)(v47 + 24) = v49;
      }
    }
  }
  if ( (*v12 & 0x20) == 0 )
  {
    *(_DWORD *)(a1 + 116) |= 0x40000u;
    TcpTcbDelay(a1, v1);
  }
  v61 = 0LL;
  v13 = *(_DWORD *)(a1 + 128);
  v59 = 0LL;
  LODWORD(v59) = v13;
  v60 = 0LL;
  TcpLocateTcbSend(a1, 0LL, (__int64)&v59);
  v14 = *((_QWORD *)&v59 + 1);
  *(_DWORD *)(a1 + 132) = v59;
  *(_QWORD *)(a1 + 480) = v14;
  if ( v14 )
  {
    *(_OWORD *)(a1 + 488) = v60;
    *(_DWORD *)(a1 + 504) = v61;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  TcpTcbDelay(a1, v1);
}
