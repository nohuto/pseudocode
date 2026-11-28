/*
 * XREFs of TcpSackRetransmitTcbSend @ 0x1C0028108
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C28 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C003C040 (TcpProcessExpiredTcbTimers.c)
 *     TcpRackTimeout @ 0x1C01462B4 (TcpRackTimeout.c)
 * Callees:
 *     TcpSendTrackerGetNextRetransmits @ 0x1C0028548 (TcpSendTrackerGetNextRetransmits.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0028A9C (InetSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1C0028E48 (InetReferenceNextHopAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00294E8 (NlppIsCachedPathInformationValid.c)
 *     TcpLocateTcbSend @ 0x1C002A520 (TcpLocateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer @ 0x1C0145338 (McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer.c)
 *     TcpPaceSend @ 0x1C014608C (TcpPaceSend.c)
 */

void __fastcall TcpSackRetransmitTcbSend(unsigned int *SpinLock, __int64 *a2, unsigned int a3)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r10
  _OWORD *v11; // r12
  unsigned __int64 v12; // r13
  __int64 v13; // r14
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // r10d
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // r11d
  unsigned int v20; // eax
  signed __int64 v21; // rdi
  char v22; // al
  __int64 NextRetransmits; // rax
  __int64 v24; // r14
  unsigned int v25; // r14d
  unsigned int v26; // ecx
  unsigned int v27; // r8d
  char v28; // r14
  int v29; // esi
  unsigned int v30; // esi
  int v31; // eax
  _OWORD *v32; // rdx
  int v33; // r9d
  __int64 *v34; // rax
  __int64 v35; // rdi
  unsigned int v36; // eax
  __int128 v37; // xmm1
  __int64 v38; // xmm0_8
  __int64 *v39; // rax
  __int64 v40; // [rsp+28h] [rbp-D8h]
  __int64 v41; // [rsp+48h] [rbp-B8h]
  _BYTE v42[3]; // [rsp+81h] [rbp-7Fh] BYREF
  unsigned int v43; // [rsp+84h] [rbp-7Ch]
  _WORD v44[2]; // [rsp+88h] [rbp-78h] BYREF
  int v45; // [rsp+8Ch] [rbp-74h] BYREF
  int v46; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v47; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int64 v48; // [rsp+98h] [rbp-68h]
  __int64 v49; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v50; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v51; // [rsp+B8h] [rbp-48h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  _OWORD v53[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v54; // [rsp+F0h] [rbp-10h]
  __int128 v55; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v56[2]; // [rsp+108h] [rbp+8h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = LockArray_high;
  v47 = 0;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  v9 = SpinLock[266];
  v10 = 0LL;
  v49 = 0LL;
  v42[0] = 0;
  v45 = 0;
  DWORD1(v50) = 0;
  v11 = 0LL;
  v12 = MicrosecondCount / 0x3E8;
  v48 = MicrosecondCount / 0x3E8;
  if ( (*((_BYTE *)SpinLock + 806) & 0x10) != 0 )
  {
    v13 = SpinLock[51];
    v8 = a3 + SpinLock[242];
    SpinLock[242] = v8;
    if ( (unsigned int)v9 > (unsigned int)v13 )
    {
      v36 = SpinLock[244];
      if ( !v36 )
        v36 = 1;
      v15 = (unsigned __int64)v8 * v13 % v36;
      v21 = (unsigned __int64)v8 * v13 / v36 - SpinLock[243];
    }
    else
    {
      v14 = SpinLock[243];
      v15 = v8 - v14;
      v16 = v14 < v8 ? v8 - v14 : 0;
      if ( v16 > a3 )
        v17 = v14 < v8 ? v15 : 0;
      else
        v17 = a3;
      v18 = v13 - v9;
      v19 = SpinLock[42];
      if ( v18 >= v19 + v17 )
      {
        if ( v16 > a3 )
          v20 = v14 < v8 ? v15 : 0;
        else
          v20 = a3;
        v18 = v19 + v20;
      }
      v21 = v18;
      v10 = 0LL;
    }
    if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C022174C < 0 )
    {
      v55 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqqqqqqiqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v15,
        (unsigned int)&v55,
        (_DWORD)SpinLock);
      v10 = 0LL;
    }
    LockArray_high = v43;
  }
  else
  {
    v21 = SpinLock[50] - v9;
  }
  if ( v21 <= 0 )
    goto LABEL_28;
  if ( (unsigned __int64)v21 > 0xFFFFFFFF )
    LODWORD(v21) = -1;
  v22 = *((_BYTE *)SpinLock + 806) & 0xE;
  v46 = v21;
  if ( v22 == 8 )
  {
    TcpPaceSend((_DWORD)SpinLock, (unsigned int)&v46, SpinLock[266], *((_QWORD *)SpinLock + 57), v12, LockArray_high);
    LODWORD(v21) = v46;
    v10 = 0LL;
  }
  if ( !a2 )
  {
    a2 = &v49;
    if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[44], *((_QWORD *)SpinLock + 3)) )
    {
      TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
      v10 = 0LL;
    }
  }
  v44[0] = v10;
  v52 = 0LL;
  v54 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  memset(v53, 0, sizeof(v53));
  if ( (_DWORD)v21 )
  {
    while ( 1 )
    {
      NextRetransmits = TcpSendTrackerGetNextRetransmits(SpinLock + 246, (unsigned int)v21, &v45, &v47);
      v10 = 0LL;
      v24 = NextRetransmits;
      if ( !NextRetransmits )
      {
        LODWORD(v12) = v48;
        goto LABEL_21;
      }
      v30 = v47;
      if ( (*(_DWORD *)(NextRetransmits + 8) & 1) != 0 )
        *((_QWORD *)TcpipGlobalCounters + 40 * v43 + 15) += v47;
      v31 = v45;
      if ( v11 )
      {
        v32 = v11;
        v37 = v51;
        *v11 = v50;
        v38 = v52;
        v11[1] = v37;
        *((_QWORD *)v11 + 4) = v38;
      }
      else
      {
        v11 = v53;
        v32 = 0LL;
      }
      LODWORD(v50) = v31;
      TcpLocateTcbSend(SpinLock, v32, &v50);
      v41 = v24;
      LOBYTE(v33) = 16;
      v25 = v43;
      v34 = (__int64 *)TcpBeginTcbSend(
                         (_DWORD)SpinLock,
                         (unsigned int)&v50,
                         v30,
                         v33,
                         (__int64)v44,
                         (__int64)v42,
                         v43,
                         v48,
                         0LL,
                         v41);
      v10 = 0LL;
      *a2 = (__int64)v34;
      if ( !v34 )
        break;
      do
      {
        a2 = v34;
        v34 = (__int64 *)*v34;
      }
      while ( v34 );
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
      {
        v55 = 0LL;
        if ( byte_1C0221742 < 0 )
        {
          LODWORD(v40) = v50;
          v55 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_SACK_RETRANSMIT_SEND,
            (unsigned int)&v55,
            (_DWORD)SpinLock,
            v30,
            v40);
          v10 = 0LL;
        }
      }
      LODWORD(v21) = v21 - v30;
      if ( !(_DWORD)v21 )
        goto LABEL_38;
    }
    LODWORD(v21) = 0;
LABEL_38:
    LODWORD(v12) = v48;
  }
  else
  {
LABEL_21:
    v25 = v43;
  }
  if ( (SpinLock[29] & 0x100000) != 0
    || (v26 = SpinLock[42], (unsigned int)v21 < v26)
    || (v27 = SpinLock[32], (int)(v26 + SpinLock[33] - SpinLock[38] - v27) >= 0)
    || (int)(v26 + SpinLock[33] - SpinLock[114] - v27) >= 0 )
  {
    v28 = 0;
  }
  else
  {
    if ( dword_1C021A774 != (_DWORD)v10
      && (TcpipTraceFiltersExist == (_BYTE)v10 || *((char *)SpinLock + 814) < 0)
      && byte_1C0221742 < 0 )
    {
      LODWORD(v40) = SpinLock[33];
      v56[1] = v10;
      v56[0] = SpinLock;
      McTemplateK0pqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SACK_RETRANSMIT_ADDITIONAL_SEND,
        (unsigned int)v56,
        (_DWORD)SpinLock,
        v26,
        v40);
      v10 = 0LL;
    }
    LOBYTE(v8) = 16;
    v39 = (__int64 *)TcpBeginTcbSend(
                       (_DWORD)SpinLock,
                       0,
                       SpinLock[42],
                       v8,
                       (__int64)v44,
                       (__int64)v42,
                       v25,
                       v12,
                       v10,
                       v10);
    v10 = 0LL;
    for ( *a2 = (__int64)v39; v39; v39 = (__int64 *)*v39 )
      a2 = v39;
    v28 = 1;
  }
  *a2 = v10;
  v29 = v49;
  if ( !v49 )
    goto LABEL_28;
  v35 = *((_QWORD *)SpinLock + 116);
  if ( v35 )
    InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 116));
  if ( v28 )
    SpinLock[29] |= 0x100000u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  InetSendDatagramsOnPathAf(
    *((_QWORD *)SpinLock + 2),
    v29,
    0,
    0,
    *((_QWORD *)SpinLock + 115),
    *((_QWORD *)SpinLock + 3),
    v35,
    6,
    *((_QWORD *)SpinLock + 114),
    (__int64)(SpinLock + 28),
    v42[0],
    16,
    v44[0] & 2,
    *((_WORD *)SpinLock + 87),
    SpinLock[113]);
  if ( v35 )
    InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
  if ( v28 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    SpinLock[29] &= ~0x100000u;
LABEL_28:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
