/*
 * XREFs of TcpTcbProcessCarefulCumulativeAck @ 0x1C0029510
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     CcmClientCumulativeAck @ 0x1C000C770 (CcmClientCumulativeAck.c)
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C28 (TcpFastRetransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00294E8 (NlppIsCachedPathInformationValid.c)
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     TcpTcbChangeCongestionState @ 0x1C002A8D8 (TcpTcbChangeCongestionState.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C01516BC (McTemplateK0pqqqq_EtwWriteTransfer.c)
 *     Bbr2GenerateRateSample @ 0x1C015415C (Bbr2GenerateRateSample.c)
 *     Bbr2OnAck @ 0x1C0154590 (Bbr2OnAck.c)
 *     Bbr2SetCongestionState @ 0x1C0155360 (Bbr2SetCongestionState.c)
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAck(PKSPIN_LOCK SpinLock, int a2, int a3, int a4, int a5, __int64 a6)
{
  int v6; // ebp
  unsigned int v7; // r14d
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+28h] [rbp-70h]
  __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-48h] BYREF

  v6 = a2 - a3;
  v7 = a2 - a3 + a5;
  if ( (SpinLock[100] & 7) == 6 && (SpinLock[15] & 0xC0000) == 0x40000 && a2 - *((_DWORD *)SpinLock + 238) >= 0 )
    Bbr2SetCongestionState(SpinLock, 0LL);
  CcmClientCumulativeAck((__int64)SpinLock, v6, a2);
  if ( (SpinLock[100] & 7) == 6 )
  {
    Bbr2GenerateRateSample(SpinLock, v11, a6);
    Bbr2OnAck(SpinLock, a6, *(unsigned int *)(a6 + 36));
  }
  *((_WORD *)SpinLock + 62) &= ~0x80u;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v19 = 0LL;
    if ( byte_1C0221742 < 0 )
      McTemplateK0pqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_CUM_ACK,
        (unsigned int)&v19,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 50),
        *((_DWORD *)SpinLock + 38),
        v6,
        *((_DWORD *)SpinLock + 32) - v6,
        SpinLock,
        0LL);
  }
  v12 = *((_DWORD *)SpinLock + 30);
  v13 = v12 & 0xC0000;
  if ( (_DWORD)v13 == 0x40000 )
  {
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( a2 - *((_DWORD *)SpinLock + 238) >= 0 )
    {
      *((_DWORD *)SpinLock + 204) &= ~0x10000000u;
      SpinLock[127] = 0LL;
      *((_DWORD *)SpinLock + 30) = v12 & 0xFFFC03FF;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v13 + 14);
      TcpTcbChangeCongestionState(SpinLock, 0LL);
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0221743 & 4) != 0 )
      {
        v15 = *((_DWORD *)SpinLock + 34);
        v20[1] = 0LL;
        LODWORD(v18) = v15;
        v17 = *((_DWORD *)SpinLock + 32);
        v20[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LOSS_RECOVERY_EXIT,
          (unsigned int)v20,
          (_DWORD)SpinLock,
          v17,
          v18);
      }
      return 1;
    }
    if ( a4 )
      return 1;
    if ( (*((_BYTE *)SpinLock + 801) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend((unsigned int *)SpinLock, 0LL, v7);
    }
    else
    {
      if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 44), (_DWORD *)SpinLock[3]) )
        TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
      *((_DWORD *)SpinLock + 29) |= 0x4000u;
      LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
      TcpTcbDelay(SpinLock, v16);
      TcpFastRetransmitTcbSend((int *)SpinLock, v7);
    }
    return 0;
  }
  else
  {
    if ( (v12 & 0x3FC00) != 0 && (SpinLock[98] & 2) != 0 )
    {
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 64LL);
      *(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 72LL) += (unsigned __int8)(*((_DWORD *)SpinLock + 30) >> 10);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 76LL);
    }
    *((_DWORD *)SpinLock + 30) &= 0xFFFC03FF;
    if ( (SpinLock[15] & 0x180) == 0 )
      return 1;
    return (unsigned __int8)TcpContinueSpuriousRtoDetection(SpinLock) == 0;
  }
}
