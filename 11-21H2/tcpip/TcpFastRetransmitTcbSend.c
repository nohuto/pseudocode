/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C00B03DC
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpLocateTcbSend @ 0x1C0065B30 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     InetReferenceNextHopAf @ 0x1C00B0E04 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpFastRetransmitTcbSend(int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v4; // rdi
  unsigned int v5; // r14d
  char v6; // r9
  _QWORD *v7; // rsi
  volatile signed __int32 *v8; // rdi
  unsigned __int8 v9[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v10; // [rsp+84h] [rbp-15h] BYREF
  __int128 v11[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v12; // [rsp+A8h] [rbp+Fh]
  _QWORD v13[2]; // [rsp+B0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  ++SpinLock[277];
  memset(v11, 0, sizeof(v11));
  v9[0] = 0;
  v12 = 0LL;
  LODWORD(v11[0]) = SpinLock[31];
  v4 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v11);
  v5 = SpinLock[41];
  if ( v5 >= SpinLock[86] )
    v5 = SpinLock[86];
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && byte_1C0219082 < 0 )
  {
    v13[1] = 0LL;
    v13[0] = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v13,
      (_DWORD)SpinLock,
      v5,
      LODWORD(v11[0]));
  }
  v6 = TcpThFlags[SpinLock[27]];
  v10 = 0;
  v7 = (_QWORD *)TcpBeginTcbSend((__int64)SpinLock, v11, v5, v6, (__int64)&v10, v9, LockArray_high, v4, 0LL, 0LL);
  if ( v7 )
  {
    v8 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 103);
    if ( v8 )
      InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 103));
    if ( (*((_BYTE *)SpinLock + 702) & 0x40) == 0 )
      SpinLock[224] += v5;
    if ( (*((_BYTE *)SpinLock + 697) & 1) != 0 )
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    else
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v7,
      0LL,
      0,
      *((_QWORD *)SpinLock + 102),
      *((_QWORD *)SpinLock + 3),
      (__int64)v8,
      6,
      *((_QWORD *)SpinLock + 101),
      (__int64)(SpinLock + 28),
      v9[0],
      16,
      v10 & 2,
      *((_WORD *)SpinLock + 85),
      SpinLock[85]);
    if ( v8 )
      InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v8);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
