/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C008B798 (NlppIsCachedPathInformationValid.c)
 *     InetReferenceNextHopAf @ 0x1C00B0E04 (InetReferenceNextHopAf.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B1800 (TcpTerminateSpuriousRtoDetection.c)
 *     CcmClientSpuriousTimeout @ 0x1C00B18AC (CcmClientSpuriousTimeout.c)
 *     TcpUpdateTcbSend @ 0x1C00B1954 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C0134734 (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(unsigned int *SpinLock, int a2)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  __int64 v6; // r9
  unsigned __int16 v7; // cx
  __int64 v8; // r8
  unsigned int v9; // r15d
  unsigned __int64 v10; // rsi
  char v11; // r12
  __int16 v12; // ax
  unsigned int v13; // edx
  unsigned int v14; // edi
  __int128 *v15; // rdx
  _QWORD *v16; // rsi
  volatile signed __int32 *v17; // rdi
  __int16 v19; // ax
  unsigned int v20; // [rsp+28h] [rbp-79h]
  unsigned __int8 v21[4]; // [rsp+88h] [rbp-19h] BYREF
  __int16 v22; // [rsp+8Ch] [rbp-15h] BYREF
  unsigned int v23; // [rsp+90h] [rbp-11h] BYREF
  __int128 v24; // [rsp+94h] [rbp-Dh]
  __int128 v25; // [rsp+A4h] [rbp+3h]
  _QWORD v26[2]; // [rsp+B8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v7 = *((_WORD *)SpinLock + 60);
  v8 = (SpinLock[31] - SpinLock[212]) >> 31;
  v9 = HIBYTE(v7) & 3;
  v21[0] = 0;
  v10 = MicrosecondCount / 0x3E8;
  v11 = 0;
  if ( !(_BYTE)v8 )
    goto LABEL_19;
  v8 = 768LL;
  v12 = v7 ^ (v7 ^ ((HIBYTE(v7) - 1) << 8)) & 0x300;
  *((_WORD *)SpinLock + 60) = v12;
  if ( (v12 & 0x300) == 0x200 )
  {
    if ( a2 )
    {
LABEL_19:
      TcpTerminateSpuriousRtoDetection(SpinLock, v9, v8, v6);
      return 0;
    }
  }
  else
  {
    v19 = *((_WORD *)SpinLock + 340);
    if ( v19 && (v19 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 104) + 16LL) + 128LL);
    CcmClientSpuriousTimeout(SpinLock);
    *((_WORD *)SpinLock + 60) &= 0xFCFFu;
    v11 = 1;
    TcpTcbChangeCongestionState(SpinLock, 0LL, LockArray_high);
    if ( (SpinLock[170] & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 104) + 8LL) + 8LL);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 2) != 0 )
    {
      v20 = SpinLock[32];
      v26[1] = 0LL;
      v26[0] = SpinLock;
      McTemplateK0pq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        v26,
        SpinLock,
        v20);
    }
    TcpUpdateTcbSend(SpinLock, SpinLock[33]);
    if ( a2 )
      return 0;
  }
  if ( !NlppIsCachedPathInformationValid(SpinLock[43], *((_DWORD **)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v13 = SpinLock[41];
  v6 = SpinLock[33];
  v8 = SpinLock[31];
  v14 = 2 * v13;
  if ( (int)(v8 + SpinLock[86] - 2 * v13 - v6) < 0 || (int)(v8 + SpinLock[37] - v14 - v6) < 0 )
  {
    if ( (int)(v8 + SpinLock[86] - v13 - v6) < 0 || (int)(v8 + SpinLock[37] - v13 - v6) < 0 )
    {
      v22 = 0;
      goto LABEL_34;
    }
    v14 = SpinLock[41];
  }
  v22 = 0;
  if ( v14 )
  {
    if ( (SpinLock[30] & 0x300) != 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids,
          SpinLock,
          v14,
          v6);
      }
      v23 = SpinLock[33];
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v23);
      v15 = (__int128 *)&v23;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_3b207f94c0b9371ba404f350fe27280d_Traceguids,
          SpinLock,
          v14,
          SpinLock[32]);
      }
      v15 = 0LL;
    }
    v16 = (_QWORD *)TcpBeginTcbSend((__int64)SpinLock, v15, v14, 16, (__int64)&v22, v21, LockArray_high, v10, 0LL, 0LL);
    if ( v16 )
    {
      v17 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 103);
      if ( v17 )
        InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 103));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      InetSendDatagramsOnPathAf(
        *((_QWORD *)SpinLock + 2),
        v16,
        0LL,
        0,
        *((_QWORD *)SpinLock + 102),
        *((_QWORD *)SpinLock + 3),
        (__int64)v17,
        6,
        *((_QWORD *)SpinLock + 101),
        (__int64)(SpinLock + 28),
        v21[0],
        16,
        v22 & 2,
        *((_WORD *)SpinLock + 85),
        SpinLock[85]);
      if ( v17 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v17);
      return 1;
    }
  }
LABEL_34:
  if ( (SpinLock[30] & 0x300) != 0 )
    goto LABEL_19;
  if ( v11 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return 1;
  }
  return 0;
}
