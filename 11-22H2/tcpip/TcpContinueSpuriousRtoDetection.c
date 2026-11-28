/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00BC280
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C0028A9C (InetSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1C0028E48 (InetReferenceNextHopAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00294E8 (NlppIsCachedPathInformationValid.c)
 *     TcpLocateTcbSend @ 0x1C002A520 (TcpLocateTcbSend.c)
 *     TcpTcbChangeCongestionState @ 0x1C002A8D8 (TcpTcbChangeCongestionState.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpUpdateTcbSend @ 0x1C00BC684 (TcpUpdateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BC710 (TcpTerminateSpuriousRtoDetection.c)
 *     CcmClientSpuriousTimeout @ 0x1C00BC780 (CcmClientSpuriousTimeout.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0144F48 (McTemplateK0pq_EtwWriteTransfer.c)
 *     WPP_SF_qDd @ 0x1C0146A30 (WPP_SF_qDd.c)
 *     Bbr2SetCongestionState @ 0x1C0155360 (Bbr2SetCongestionState.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(unsigned int *SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v6; // ecx
  char v7; // r12
  unsigned __int64 v8; // r14
  int v9; // r15d
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // r8d
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  unsigned int v15; // edi
  __int64 v16; // rax
  _QWORD *v17; // r14
  unsigned int *v18; // rdi
  __int16 v20; // ax
  unsigned int v21; // eax
  unsigned int v22; // [rsp+28h] [rbp-79h]
  _BYTE v23[4]; // [rsp+88h] [rbp-19h] BYREF
  _WORD v24[2]; // [rsp+8Ch] [rbp-15h] BYREF
  unsigned int v25; // [rsp+90h] [rbp-11h] BYREF
  __int128 v26; // [rsp+94h] [rbp-Dh]
  __int128 v27; // [rsp+A4h] [rbp+3h]
  _QWORD v28[2]; // [rsp+B8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = SpinLock[30];
  v23[0] = 0;
  v7 = 0;
  v8 = MicrosecondCount / 0x3E8;
  v9 = (v6 >> 7) & 3;
  if ( v9 == 3 )
  {
    if ( SpinLock[32] == SpinLock[238] )
      goto LABEL_22;
  }
  else if ( v9 == 2 && (int)(SpinLock[32] - SpinLock[238]) > 0 )
  {
    goto LABEL_22;
  }
  v10 = 384LL;
  v11 = v6 ^ (v6 ^ (((v6 >> 7) - 1) << 7)) & 0x180;
  SpinLock[30] = v11;
  if ( (v11 & 0x180) == 0x100 )
  {
    if ( !a2 )
      goto LABEL_5;
LABEL_22:
    TcpTerminateSpuriousRtoDetection(SpinLock);
    return 0;
  }
  v20 = *((_WORD *)SpinLock + 392);
  if ( v20 && (v20 & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 117) + 16LL) + 128LL);
  LOBYTE(v10) = 1;
  CcmClientSpuriousTimeout(SpinLock, v10, 2LL);
  v21 = SpinLock[180];
  SpinLock[204] &= ~1u;
  SpinLock[30] &= 0xFFFC027F;
  SpinLock[180] = 2 * v21;
  v7 = 1;
  TcpTcbChangeCongestionState((__int64)SpinLock, 0);
  if ( (SpinLock[200] & 7) == 6 )
    Bbr2SetCongestionState(SpinLock, 0LL);
  if ( (SpinLock[196] & 4) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 117) + 8LL) + 8LL);
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221743 & 2) != 0 )
  {
    v22 = SpinLock[33];
    v28[1] = 0LL;
    v28[0] = SpinLock;
    McTemplateK0pq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
      v28,
      SpinLock,
      v22);
  }
  TcpUpdateTcbSend(SpinLock, SpinLock[34]);
  if ( a2 )
    return 0;
LABEL_5:
  if ( !NlppIsCachedPathInformationValid(SpinLock[44], *((_DWORD **)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v12 = SpinLock[42];
  v13 = SpinLock[34];
  v14 = SpinLock[32];
  v15 = 2 * v12;
  if ( (int)(v14 + SpinLock[114] - v13 - 2 * v12) < 0 || (int)(SpinLock[38] + v14 - v13 - v15) < 0 )
  {
    if ( (int)(v14 + SpinLock[114] - v12 - v13) < 0 || (int)(SpinLock[38] + v14 - v12 - v13) < 0 )
    {
      v24[0] = 0;
      goto LABEL_39;
    }
    v15 = SpinLock[42];
  }
  v24[0] = 0;
  if ( v15 )
  {
    if ( (SpinLock[30] & 0x180) != 0 )
    {
      v26 = 0LL;
      v27 = 0LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17LL,
          &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
          SpinLock,
          v15,
          v13);
      }
      v25 = SpinLock[34];
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v25);
      v16 = TcpBeginTcbSend((__int64)SpinLock, &v25, v15, 16, (__int64)v24, (__int64)v23, LockArray_high, v8, 0LL, 0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          16LL,
          &WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
          SpinLock,
          v15,
          SpinLock[33]);
      }
      v16 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v15, 16, (__int64)v24, (__int64)v23, LockArray_high, v8, 0LL, 0LL);
    }
    v17 = (_QWORD *)v16;
    if ( v16 )
    {
      v18 = (unsigned int *)*((_QWORD *)SpinLock + 116);
      if ( v18 )
        InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 116));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      InetSendDatagramsOnPathAf(
        *((_QWORD *)SpinLock + 2),
        v17,
        0LL,
        0,
        *((_QWORD *)SpinLock + 115),
        *((_QWORD *)SpinLock + 3),
        (__int64)v18,
        6,
        *((_QWORD *)SpinLock + 114),
        (__int64)(SpinLock + 28),
        v23[0],
        16,
        v24[0] & 2,
        *((_WORD *)SpinLock + 87),
        SpinLock[113]);
      if ( v18 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v18);
      return 1;
    }
  }
LABEL_39:
  if ( (SpinLock[30] & 0x180) != 0 )
    goto LABEL_22;
  if ( v7 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return 1;
  }
  return 0;
}
