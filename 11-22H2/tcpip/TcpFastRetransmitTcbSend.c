/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1C0028C28
 * Callers:
 *     TcpEnterLossRecovery @ 0x1C00291C8 (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0028A9C (InetSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1C0028E48 (InetReferenceNextHopAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     TcpLocateTcbSend @ 0x1C002A520 (TcpLocateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpFastRetransmitTcbSend(int *SpinLock, unsigned int a2)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v6; // rsi
  int v7; // r9d
  unsigned int v8; // edi
  __int64 *v9; // rsi
  __int64 v10; // rdi
  _BYTE v11[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v12; // [rsp+84h] [rbp-15h] BYREF
  _OWORD v13[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+Fh]
  _QWORD v15[2]; // [rsp+B0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
  ++SpinLock[285];
  memset(v13, 0, sizeof(v13));
  v11[0] = 0;
  v14 = 0LL;
  LODWORD(v13[0]) = SpinLock[32];
  v6 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend(SpinLock, 0LL, v13);
  v8 = SpinLock[42];
  if ( v8 >= SpinLock[114] )
    v8 = SpinLock[114];
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221742 < 0 )
  {
    v15[1] = 0LL;
    v15[0] = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_FAST_RETRANSMIT_SEND,
      (unsigned int)v15,
      (_DWORD)SpinLock,
      v8,
      LODWORD(v13[0]));
  }
  LOBYTE(v7) = TcpThFlags[SpinLock[27]];
  v12 = 0;
  v9 = (__int64 *)TcpBeginTcbSend(
                    (_DWORD)SpinLock,
                    (unsigned int)v13,
                    v8,
                    v7,
                    (__int64)&v12,
                    (__int64)v11,
                    LockArray_high,
                    v6,
                    0LL,
                    0LL);
  if ( v9 )
  {
    v10 = *((_QWORD *)SpinLock + 116);
    if ( v10 )
      InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 116));
    if ( (*((_BYTE *)SpinLock + 801) & 1) != 0 )
      TcpSackRetransmitTcbSend((unsigned int *)SpinLock, v9, a2);
    else
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    InetSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 2),
      v9,
      0LL,
      0,
      *((_QWORD *)SpinLock + 115),
      *((_QWORD *)SpinLock + 3),
      v10,
      6,
      *((_QWORD *)SpinLock + 114),
      (__int64)(SpinLock + 28),
      v11[0],
      16,
      v12 & 2,
      *((_WORD *)SpinLock + 87),
      SpinLock[113]);
    if ( v10 )
      InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
