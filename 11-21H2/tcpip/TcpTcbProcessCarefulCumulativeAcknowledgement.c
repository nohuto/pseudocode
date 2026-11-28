/*
 * XREFs of TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C007334C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     CcmClientCumulativeAck @ 0x1C0024F50 (CcmClientCumulativeAck.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     NlppIsCachedPathInformationValid @ 0x1C008B798 (NlppIsCachedPathInformationValid.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpTcbChangeCongestionState @ 0x1C00B10F0 (TcpTcbChangeCongestionState.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

char __fastcall TcpTcbProcessCarefulCumulativeAcknowledgement(PKSPIN_LOCK SpinLock, int a2, int a3, int a4)
{
  int v4; // ebp
  __int64 v8; // r8
  __int16 v9; // cx
  __int16 v10; // cx
  bool v12; // zf
  int v13; // eax
  int v14; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int128 v16; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2 - a3;
  CcmClientCumulativeAck((__int64)SpinLock, a2 - a3, a2);
  *((_WORD *)SpinLock + 61) &= ~0x80u;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) )
  {
    v16 = 0LL;
    if ( byte_1C0219082 < 0 )
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)&v16,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 48),
        *((_DWORD *)SpinLock + 37),
        v4,
        *((_DWORD *)SpinLock + 31) - v4,
        SpinLock,
        0LL);
  }
  v9 = *((_WORD *)SpinLock + 60);
  if ( (v9 & 0xC000) == 0x4000 )
  {
    LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( a2 - *((_DWORD *)SpinLock + 212) >= 0 )
    {
      *((_BYTE *)SpinLock + 160) = 0;
      v12 = (*((_BYTE *)SpinLock + 702) & 0x40) == 0;
      *((_WORD *)SpinLock + 60) = v9 & 0xFFBF;
      if ( !v12 )
      {
        *((_DWORD *)SpinLock + 178) &= ~0x10000000u;
        SpinLock[119] = 0LL;
      }
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v8 + 14);
      TcpTcbChangeCongestionState(SpinLock, 0LL, v8);
      if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219083 & 4) != 0 )
      {
        v13 = *((_DWORD *)SpinLock + 33);
        v17[1] = 0LL;
        LODWORD(v15) = v13;
        v14 = *((_DWORD *)SpinLock + 31);
        v17[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)v17,
          (_DWORD)SpinLock,
          v14,
          v15);
      }
      return 1;
    }
    if ( a4 )
      return 1;
    if ( (*((_BYTE *)SpinLock + 697) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend(SpinLock);
    }
    else
    {
      if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), SpinLock[3]) )
        TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
      *((_DWORD *)SpinLock + 29) |= 0x4000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      TcpFastRetransmitTcbSend(SpinLock);
    }
  }
  else
  {
    if ( (SpinLock[85] & 2) != 0 && *((_BYTE *)SpinLock + 160) )
    {
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 64LL);
      *(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 72LL) += *((unsigned __int8 *)SpinLock + 160);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[104] + 16) + 76LL);
      v9 = *((_WORD *)SpinLock + 60);
    }
    *((_BYTE *)SpinLock + 160) = 0;
    v10 = v9 & 0xFFBF;
    *((_WORD *)SpinLock + 60) = v10;
    if ( (v10 & 0x300) == 0 || !(unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock) )
      return 1;
  }
  return 0;
}
