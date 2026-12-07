/*
 * XREFs of TcpFastRetransmitTcbSend
 * Callers:
 *     TcpEnterLossRecovery
 *     TcpTcbProcessCarefulCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetReferenceNextHopAf
 *     InetSendDatagramsOnPathAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 */

void __fastcall TcpFastRetransmitTcbSend(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v6; // rsi
  unsigned int v7; // edi
  char v8; // r9
  _QWORD *v9; // rsi
  _DWORD *v10; // rdi
  _BYTE v11[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v12; // [rsp+84h] [rbp-15h] BYREF
  _OWORD v13[2]; // [rsp+88h] [rbp-11h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+Fh]
  GUID v15; // [rsp+B0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  ++*((_DWORD *)SpinLock + 285);
  memset(v13, 0, sizeof(v13));
  v11[0] = 0;
  v14 = 0LL;
  LODWORD(v13[0]) = *((_DWORD *)SpinLock + 32);
  v6 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v13);
  v7 = *((_DWORD *)SpinLock + 42);
  if ( v7 >= *((_DWORD *)SpinLock + 114) )
  {
    v7 = *((_DWORD *)SpinLock + 114);
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && unk_1C0222702 < 0 )
  {
    *(_QWORD *)v15.Data4 = 0LL;
    *(_QWORD *)&v15.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FAST_RETRANSMIT_SEND,
      &v15,
      SpinLock,
      v7,
      LODWORD(v13[0]));
  }
  v8 = TcpThFlags[*((int *)SpinLock + 27)];
  v12 = 0;
  v9 = (_QWORD *)TcpBeginTcbSend(
                   (__int64)SpinLock,
                   (__int64)v13,
                   v7,
                   v8,
                   (__int64)&v12,
                   (__int64)v11,
                   LockArray_high,
                   v6,
                   0LL,
                   0LL);
  if ( v9 )
  {
    v10 = (_DWORD *)SpinLock[116];
    if ( v10 )
    {
      InetReferenceNextHopAf(SpinLock[2], (unsigned int *)SpinLock[116]);
    }
    if ( (*((_BYTE *)SpinLock + 801) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend(SpinLock, v9, a2);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
    InetSendDatagramsOnPathAf(
      SpinLock[2],
      v9,
      0LL,
      0,
      SpinLock[115],
      SpinLock[3],
      (__int64)v10,
      6,
      SpinLock[114],
      (__int64)(SpinLock + 14),
      v11[0],
      16,
      v12 & 2,
      *((_WORD *)SpinLock + 87),
      *((_DWORD *)SpinLock + 113));
    if ( v10 )
    {
      InetDereferenceNextHopAf(SpinLock[2], v10);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
}
