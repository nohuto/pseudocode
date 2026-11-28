/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x1C008B53C
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0068530 (InetSendDatagramsOnPathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C0068D40 (InetDereferenceNextHopAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C008B798 (NlppIsCachedPathInformationValid.c)
 *     InetReferenceNextHopAf @ 0x1C00B0E04 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned int *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // r10d
  unsigned int v7; // r8d
  _QWORD *v8; // rsi
  volatile signed __int32 *v9; // rdi
  unsigned int v10; // [rsp+28h] [rbp-90h]
  unsigned __int8 v11[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v12; // [rsp+84h] [rbp-34h] BYREF
  __int128 v13; // [rsp+88h] [rbp-30h] BYREF

  v11[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(SpinLock[43], *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  v4 = SpinLock[41];
  v5 = SpinLock[37];
  if ( (SpinLock[29] & 0x100000) == 0 )
  {
    v6 = SpinLock[31];
    if ( v5 >= SpinLock[48] + 2 * v4 )
      v5 = SpinLock[48] + 2 * v4;
    if ( (int)(v4 + SpinLock[33] - v5 - v6) <= 0 && (int)(v4 + SpinLock[33] - SpinLock[86] - v6) <= 0 )
    {
      v7 = SpinLock[41];
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
      {
        v7 = SpinLock[41];
        if ( byte_1C0219082 < 0 )
        {
          v10 = SpinLock[32];
          v13 = (unsigned __int64)SpinLock;
          McTemplateK0pqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
            (unsigned int)&v13,
            (_DWORD)SpinLock,
            v4,
            v10);
          v7 = SpinLock[41];
        }
      }
      v12 = 0;
      v8 = (_QWORD *)TcpBeginTcbSend((__int64)SpinLock, 0LL, v7, 16, (__int64)&v12, v11, LockArray_high, v3, 0LL, 0LL);
      if ( v8 )
      {
        v9 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 103);
        if ( v9 )
          InetReferenceNextHopAf(*((_QWORD *)SpinLock + 2), *((_QWORD *)SpinLock + 103));
        SpinLock[29] |= 0x100000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetSendDatagramsOnPathAf(
          *((_QWORD *)SpinLock + 2),
          v8,
          0LL,
          0,
          *((_QWORD *)SpinLock + 102),
          *((_QWORD *)SpinLock + 3),
          (__int64)v9,
          6,
          *((_QWORD *)SpinLock + 101),
          (__int64)(SpinLock + 28),
          v11[0],
          16,
          v12 & 2,
          *((_WORD *)SpinLock + 85),
          SpinLock[85]);
        if ( v9 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 2), v9);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        SpinLock[29] &= ~0x100000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
