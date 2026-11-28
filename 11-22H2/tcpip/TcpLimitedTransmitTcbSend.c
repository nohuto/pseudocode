/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C0027B60
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028850 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     InetSendDatagramsOnPathAf @ 0x1C0028A9C (InetSendDatagramsOnPathAf.c)
 *     InetReferenceNextHopAf @ 0x1C0028E48 (InetReferenceNextHopAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0028EA8 (InetDereferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00294E8 (NlppIsCachedPathInformationValid.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned int v10; // [rsp+28h] [rbp-90h]
  _BYTE v11[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v12; // [rsp+84h] [rbp-34h] BYREF
  __int128 v13; // [rsp+88h] [rbp-30h] BYREF

  v11[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[44], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v4 = SpinLock[42];
  v5 = SpinLock[38];
  if ( (SpinLock[29] & 0x100000) == 0 )
  {
    v6 = SpinLock[32];
    if ( v5 >= SpinLock[50] + 2 * v4 )
      v5 = SpinLock[50] + 2 * v4;
    if ( (int)(v4 + SpinLock[34] - v5 - v6) <= 0 && (int)(v4 + SpinLock[34] - SpinLock[114] - v6) <= 0 )
    {
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && byte_1C0221742 < 0 )
      {
        v10 = SpinLock[33];
        v13 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
          (unsigned int)&v13,
          (_DWORD)SpinLock,
          v4,
          v10);
      }
      v7 = SpinLock[42];
      LOBYTE(v6) = 16;
      v12 = 0;
      v8 = TcpBeginTcbSend((_DWORD)SpinLock, 0, v7, v6, (__int64)&v12, (__int64)v11, LockArray_high, v3, 0LL, 0LL);
      if ( v8 )
      {
        v9 = *((_QWORD *)SpinLock + 116);
        if ( v9 )
          InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 116));
        SpinLock[29] |= 0x100000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetSendDatagramsOnPathAf(
          *((_QWORD *)SpinLock + 2),
          v8,
          0,
          0,
          *((_QWORD *)SpinLock + 115),
          *((_QWORD *)SpinLock + 3),
          v9,
          6,
          *((_QWORD *)SpinLock + 114),
          (__int64)(SpinLock + 28),
          v11[0],
          16,
          v12 & 2,
          *((_WORD *)SpinLock + 87),
          SpinLock[113]);
        if ( v9 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2));
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        SpinLock[29] &= ~0x100000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
