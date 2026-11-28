/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C00B05FC
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C008B798 (NlppIsCachedPathInformationValid.c)
 *     TcpSendTrackerGetNextRetransmits @ 0x1C00B0B14 (TcpSendTrackerGetNextRetransmits.c)
 *     InetReferenceNextHopAf @ 0x1C00B0E04 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer @ 0x1C01337F8 (McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer.c)
 *     TcpLocateTcbSack @ 0x1C0141BA8 (TcpLocateTcbSack.c)
 */

void __fastcall TcpSackRetransmitTcbSend(unsigned int *SpinLock, int **a2, unsigned int a3)
{
  unsigned __int64 MicrosecondCount; // rax
  int *v7; // r10
  int *v8; // r13
  char v9; // r15
  char v10; // cl
  __int64 v11; // r9
  __int64 v12; // r14
  unsigned int v13; // r10d
  __int64 v14; // r11
  int v15; // edx
  unsigned int v16; // r8d
  int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // ecx
  int v20; // eax
  signed __int64 v21; // rdi
  bool v22; // zf
  __int64 NextRetransmits; // rax
  __int64 v24; // r14
  unsigned int v25; // r14d
  unsigned int v26; // ecx
  unsigned int v27; // r8d
  _QWORD *v28; // rsi
  unsigned int v29; // esi
  int v30; // eax
  int *v31; // rdx
  int *v32; // rax
  volatile signed __int32 *v33; // rdi
  unsigned int v34; // r8d
  int *v35; // rax
  unsigned int v36; // eax
  unsigned int v37; // eax
  __int128 v38; // xmm1
  __int64 v39; // xmm0_8
  unsigned int v40; // esi
  int *v41; // r15
  unsigned int v42; // r13d
  __int64 v43; // rax
  KSPIN_LOCK v44; // rcx
  unsigned int v45; // r14d
  int *v46; // rdx
  __int128 v47; // xmm1
  __int64 v48; // xmm0_8
  int *v49; // rax
  __int64 v50; // [rsp+28h] [rbp-D8h]
  unsigned int v51; // [rsp+28h] [rbp-D8h]
  unsigned int v52; // [rsp+30h] [rbp-D0h]
  char v53; // [rsp+38h] [rbp-C8h]
  __int64 v54; // [rsp+48h] [rbp-B8h]
  char v55; // [rsp+48h] [rbp-B8h]
  unsigned __int8 v56[3]; // [rsp+81h] [rbp-7Fh] BYREF
  _WORD v57[2]; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int LockArray_high; // [rsp+88h] [rbp-78h]
  int v59; // [rsp+8Ch] [rbp-74h] BYREF
  unsigned __int64 v60; // [rsp+90h] [rbp-70h]
  KSPIN_LOCK v61; // [rsp+98h] [rbp-68h] BYREF
  __int128 v62; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v63; // [rsp+B0h] [rbp-50h]
  __int64 v64; // [rsp+C0h] [rbp-40h]
  _QWORD *v65; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-10h]
  __int128 v68; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v69[2]; // [rsp+108h] [rbp+8h] BYREF

  LODWORD(v61) = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v7 = 0LL;
  v65 = 0LL;
  v56[0] = 0;
  v59 = 0;
  v8 = 0LL;
  DWORD1(v62) = 0;
  v9 = 0;
  v60 = MicrosecondCount / 0x3E8;
  v10 = *((_BYTE *)SpinLock + 702);
  if ( (v10 & 0x40) != 0 )
    v11 = SpinLock[250];
  else
    v11 = SpinLock[221] - SpinLock[222] - SpinLock[220];
  if ( (v10 & 0x20) != 0 )
  {
    v12 = SpinLock[49];
    v13 = a3 + SpinLock[226];
    SpinLock[226] = v13;
    if ( (unsigned int)v11 > (unsigned int)v12 )
    {
      v36 = SpinLock[228];
      v14 = SpinLock[227];
      if ( !v36 )
        v36 = 1;
      v15 = (unsigned __int64)v13 * v12 % v36;
      v21 = (unsigned __int64)v13 * v12 / v36 - v14;
    }
    else
    {
      LODWORD(v14) = SpinLock[227];
      v15 = v13 - v14;
      v16 = (unsigned int)v14 < v13 ? v13 - v14 : 0;
      if ( v16 > a3 )
        v17 = (unsigned int)v14 < v13 ? v15 : 0;
      else
        v17 = a3;
      v18 = SpinLock[41];
      v19 = v12 - v11;
      if ( (int)v12 - (int)v11 >= v18 + v17 )
      {
        if ( v16 > a3 )
          v20 = (unsigned int)v14 < v13 ? v15 : 0;
        else
          v20 = a3;
        v19 = v20 + v18;
      }
      v21 = v19;
    }
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C021908C < 0 )
    {
      v55 = SpinLock[228];
      v53 = SpinLock[222];
      v52 = SpinLock[220];
      v51 = SpinLock[221];
      v37 = SpinLock[223];
      v68 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)&v68,
        (_DWORD)SpinLock,
        v37,
        v51,
        v52,
        v53,
        v12,
        v55,
        a3,
        v11,
        v21,
        v13,
        v14);
    }
    v7 = 0LL;
  }
  else
  {
    v21 = SpinLock[48] - (unsigned __int64)(unsigned int)v11;
  }
  if ( v21 <= 0 )
    goto LABEL_30;
  if ( (unsigned __int64)v21 > 0xFFFFFFFF )
    LODWORD(v21) = -1;
  if ( !a2 )
  {
    a2 = (int **)&v65;
    if ( !NlppIsCachedPathInformationValid(SpinLock[43], *((_DWORD **)SpinLock + 3)) )
    {
      TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
      v7 = 0LL;
    }
  }
  v57[0] = (_WORD)v7;
  v22 = (*((_BYTE *)SpinLock + 702) & 0x40) == 0;
  v64 = 0LL;
  v62 = 0LL;
  v67 = 0LL;
  v63 = 0LL;
  memset(v66, 0, sizeof(v66));
  if ( v22 )
  {
    v40 = SpinLock[224];
    if ( (int)(v40 - SpinLock[223]) < 0 )
    {
      v41 = v7;
      v42 = v60;
      v61 = *((_QWORD *)SpinLock + 108);
      LODWORD(v62) = v40;
      while ( 1 )
      {
        v43 = TcpLocateTcbSack(SpinLock, v40, &v61, v11);
        if ( v43 )
        {
          v40 = SpinLock[223];
          if ( *(_DWORD *)(v43 + 8) == v40 )
            goto LABEL_99;
          v40 = *(_DWORD *)(v43 + 12);
          v44 = *(_QWORD *)v43;
        }
        else
        {
          v44 = v61;
          if ( v61 != *((_QWORD *)SpinLock + 108) || (int)(v40 - *(_DWORD *)(v61 + 8)) >= 0 )
            v44 = *(_QWORD *)v61;
        }
        v45 = v21;
        if ( (unsigned int)v21 >= *(_DWORD *)(v44 + 8) - v40 )
          v45 = *(_DWORD *)(v44 + 8) - v40;
        if ( v41 )
        {
          v46 = v41;
          v47 = v63;
          *(_OWORD *)v41 = v62;
          v48 = v64;
          *((_OWORD *)v41 + 1) = v47;
          *((_QWORD *)v41 + 4) = v48;
        }
        else
        {
          v41 = (int *)v66;
          v46 = 0LL;
        }
        LODWORD(v62) = v40;
        TcpLocateTcbSend((__int64)SpinLock, v46, (__int64)&v62);
        if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
        {
          v68 = 0LL;
          if ( byte_1C0219082 < 0 )
          {
            LODWORD(v50) = v62;
            v68 = (unsigned __int64)SpinLock;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
              (unsigned int)&v68,
              (_DWORD)SpinLock,
              v45,
              v50);
          }
        }
        v49 = (int *)TcpBeginTcbSend((__int64)SpinLock, &v62, v45, 16, (__int64)v57, v56, LockArray_high, v42, 0LL, 0LL);
        v7 = 0LL;
        *a2 = v49;
        if ( !v49 )
          break;
        LODWORD(v21) = v21 - v45;
        v40 += v45;
        do
        {
          a2 = (int **)v49;
          v49 = *(int **)v49;
        }
        while ( v49 );
        if ( !(_DWORD)v21 || (int)(v40 - SpinLock[223]) >= 0 )
          goto LABEL_99;
      }
      LODWORD(v21) = 0;
LABEL_99:
      v9 = 0;
      SpinLock[224] = v40;
    }
LABEL_24:
    v25 = v60;
  }
  else
  {
    while ( 1 )
    {
      NextRetransmits = TcpSendTrackerGetNextRetransmits(SpinLock + 230, (unsigned int)v21, &v59, &v61);
      v7 = 0LL;
      v24 = NextRetransmits;
      if ( !NextRetransmits )
      {
        v9 = 0;
        goto LABEL_24;
      }
      v29 = v61;
      if ( (*(_DWORD *)(NextRetransmits + 8) & 1) != 0 )
        *((_QWORD *)TcpipGlobalCounters + 40 * LockArray_high + 15) += (unsigned int)v61;
      v30 = v59;
      if ( v8 )
      {
        v31 = v8;
        v38 = v63;
        *(_OWORD *)v8 = v62;
        v39 = v64;
        *((_OWORD *)v8 + 1) = v38;
        *((_QWORD *)v8 + 4) = v39;
      }
      else
      {
        v8 = (int *)v66;
        v31 = 0LL;
      }
      LODWORD(v62) = v30;
      TcpLocateTcbSend((__int64)SpinLock, v31, (__int64)&v62);
      v54 = v24;
      v25 = v60;
      v32 = (int *)TcpBeginTcbSend((__int64)SpinLock, &v62, v29, 16, (__int64)v57, v56, LockArray_high, v60, 0LL, v54);
      v7 = 0LL;
      *a2 = v32;
      if ( !v32 )
        break;
      do
      {
        a2 = (int **)v32;
        v32 = *(int **)v32;
      }
      while ( v32 );
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v68 = 0LL;
        if ( byte_1C0219082 < 0 )
        {
          LODWORD(v50) = v62;
          v68 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
            (unsigned int)&v68,
            (_DWORD)SpinLock,
            v29,
            v50);
          v7 = 0LL;
        }
      }
      LODWORD(v21) = v21 - v29;
      if ( !(_DWORD)v21 )
        goto LABEL_25;
    }
    LODWORD(v21) = 0;
    v9 = 0;
  }
LABEL_25:
  if ( (SpinLock[29] & 0x100000) == 0 )
  {
    v26 = SpinLock[41];
    if ( (unsigned int)v21 >= v26 )
    {
      v27 = SpinLock[31];
      if ( (int)(v26 + SpinLock[32] - SpinLock[37] - v27) < 0 && (int)(v26 + SpinLock[32] - SpinLock[86] - v27) < 0 )
      {
        v34 = SpinLock[41];
        if ( dword_1C02117B4 != (_DWORD)v7 && (TcpipTraceFiltersExist == (_BYTE)v7 || *((char *)SpinLock + 710) < 0) )
        {
          v34 = SpinLock[41];
          if ( byte_1C0219082 < 0 )
          {
            LODWORD(v50) = SpinLock[32];
            v69[1] = v7;
            v69[0] = SpinLock;
            McTemplateK0pqq_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
              (unsigned int)v69,
              (_DWORD)SpinLock,
              v26,
              v50);
            v34 = SpinLock[41];
            v7 = 0LL;
          }
        }
        v35 = (int *)TcpBeginTcbSend(
                       (__int64)SpinLock,
                       0LL,
                       v34,
                       16,
                       (__int64)v57,
                       v56,
                       LockArray_high,
                       v25,
                       v7,
                       (__int64)v7);
        v7 = 0LL;
        for ( *a2 = v35; v35; v35 = *(int **)v35 )
          a2 = (int **)v35;
        v9 = 1;
      }
    }
  }
  *a2 = v7;
  v28 = v65;
  if ( !v65 )
    goto LABEL_30;
  v33 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 103);
  if ( v33 )
    InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 103));
  if ( v9 )
    SpinLock[29] |= 0x100000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  InetSendDatagramsOnPathAf(
    *((_QWORD *)SpinLock + 2),
    v28,
    0LL,
    0,
    *((_QWORD *)SpinLock + 102),
    *((_QWORD *)SpinLock + 3),
    (__int64)v33,
    6,
    *((_QWORD *)SpinLock + 101),
    (__int64)(SpinLock + 28),
    v56[0],
    16,
    v57[0] & 2,
    *((_WORD *)SpinLock + 85),
    SpinLock[85]);
  if ( v33 )
    InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v33);
  if ( v9 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x100000u;
LABEL_30:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
