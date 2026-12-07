/*
 * XREFs of TcpLimitedTransmitTcbSend
 * Callers:
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetReferenceNextHopAf
 *     InetSendDatagramsOnPathAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpBeginTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpLimitedTransmitTcbSend(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int v4; // edx
  unsigned int v5; // r8d
  int v6; // r9d
  unsigned int v7; // r8d
  _QWORD *v8; // rsi
  _DWORD *v9; // rdi
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+28h] [rbp-90h]
  _BYTE v12[4]; // [rsp+80h] [rbp-38h] BYREF
  __int16 v13; // [rsp+84h] [rbp-34h] BYREF
  unsigned __int128 v14; // [rsp+88h] [rbp-30h] BYREF

  v12[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 44), (_DWORD *)SpinLock[3]) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  }
  v4 = *((_DWORD *)SpinLock + 42);
  v5 = *((_DWORD *)SpinLock + 38);
  if ( (*((_DWORD *)SpinLock + 29) & 0x100000) == 0 )
  {
    v6 = *((_DWORD *)SpinLock + 32);
    if ( v5 >= *((_DWORD *)SpinLock + 50) + 2 * v4 )
    {
      v5 = *((_DWORD *)SpinLock + 50) + 2 * v4;
    }
    if ( (int)(v4 + *((_DWORD *)SpinLock + 34) - v5 - v6) <= 0
      && v4 + *((_DWORD *)SpinLock + 34) - *((_DWORD *)SpinLock + 114) - v6 <= 0 )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222702 < 0 )
      {
        v11 = *((_DWORD *)SpinLock + 33);
        v10 = *((_DWORD *)SpinLock + 42);
        v14 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LIMITED_TRANSMIT_SEND,
          (const GUID *)&v14,
          SpinLock,
          v10,
          v11);
      }
      v7 = *((_DWORD *)SpinLock + 42);
      v13 = 0;
      v8 = (_QWORD *)TcpBeginTcbSend(
                       (__int64)SpinLock,
                       0LL,
                       v7,
                       16,
                       (__int64)&v13,
                       (__int64)v12,
                       LockArray_high,
                       v3,
                       0LL,
                       0LL);
      if ( v8 )
      {
        v9 = (_DWORD *)SpinLock[116];
        if ( v9 )
        {
          InetReferenceNextHopAf(SpinLock[2], (unsigned int *)SpinLock[116]);
        }
        *((_DWORD *)SpinLock + 29) |= 0x100000u;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        InetSendDatagramsOnPathAf(
          SpinLock[2],
          v8,
          0LL,
          0,
          SpinLock[115],
          SpinLock[3],
          (__int64)v9,
          6,
          SpinLock[114],
          (__int64)(SpinLock + 14),
          v12[0],
          16,
          v13 & 2,
          *((_WORD *)SpinLock + 87),
          *((_DWORD *)SpinLock + 113));
        if ( v9 )
        {
          InetDereferenceNextHopAf(SpinLock[2], v9);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        *((_DWORD *)SpinLock + 29) &= ~0x100000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
