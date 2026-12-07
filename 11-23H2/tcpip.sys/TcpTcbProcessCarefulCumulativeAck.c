/*
 * XREFs of TcpTcbProcessCarefulCumulativeAck
 * Callers:
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     Bbr2GenerateRateSample
 *     Bbr2OnAck
 *     Bbr2SetCongestionState
 *     CcmClientCumulativeAck
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpSackRetransmitTcbSend
 *     TcpTcbChangeCongestionState
 *     TcpTcbDelay
 *     TcpUpdatePathInfoTcb
 */

bool __fastcall TcpTcbProcessCarefulCumulativeAck(
        PKSPIN_LOCK SpinLock,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v6; // ebp
  unsigned int v7; // r14d
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v15; // eax
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+28h] [rbp-70h]
  unsigned __int128 v19; // [rsp+40h] [rbp-58h] BYREF
  GUID v20; // [rsp+50h] [rbp-48h] BYREF

  v6 = a2 - a3;
  v7 = a2 - a3 + a5;
  if ( (SpinLock[100] & 7) == 6 && (SpinLock[15] & 0xC0000) == 0x40000 && (int)(a2 - *((_DWORD *)SpinLock + 238)) >= 0 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  CcmClientCumulativeAck((__int64)SpinLock, v6, a2);
  if ( (SpinLock[100] & 7) == 6 )
  {
    Bbr2GenerateRateSample((__int64)SpinLock, v11, a6);
    Bbr2OnAck((__int64)SpinLock, (__int64)a6, a6[9]);
  }
  *((_WORD *)SpinLock + 62) &= ~0x80u;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) )
  {
    v19 = 0LL;
    if ( unk_1C0222702 < 0 )
    {
      v15 = *((_DWORD *)SpinLock + 32) - v6;
      v19 = (unsigned __int64)SpinLock;
      McTemplateK0pqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_CUM_ACK,
        (const GUID *)&v19,
        SpinLock,
        *((_DWORD *)SpinLock + 50),
        *((_DWORD *)SpinLock + 38),
        v6,
        v15);
    }
  }
  v12 = *((_DWORD *)SpinLock + 30);
  v13 = v12 & 0xC0000;
  if ( (_DWORD)v13 == 0x40000 )
  {
    LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (int)(a2 - *((_DWORD *)SpinLock + 238)) >= 0 )
    {
      *((_DWORD *)SpinLock + 204) &= ~0x10000000u;
      SpinLock[127] = 0LL;
      *((_DWORD *)SpinLock + 30) = v12 & 0xFFFC03FF;
      ++*((_QWORD *)TcpipGlobalCounters + 40 * v13 + 14);
      TcpTcbChangeCongestionState((__int64)SpinLock, 0);
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 4) != 0 )
      {
        v16 = *((_DWORD *)SpinLock + 34);
        *(_QWORD *)v20.Data4 = 0LL;
        LODWORD(v18) = v16;
        LODWORD(v17) = *((_DWORD *)SpinLock + 32);
        *(_QWORD *)&v20.Data1 = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LOSS_RECOVERY_EXIT,
          &v20,
          SpinLock,
          v17,
          v18);
      }
      return 1;
    }
    if ( a4 )
    {
      return 1;
    }
    if ( (*((_BYTE *)SpinLock + 801) & 1) != 0 )
    {
      TcpSackRetransmitTcbSend(SpinLock, 0LL, v7);
    }
    else
    {
      if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 44), (_DWORD *)SpinLock[3]) )
      {
        TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
      }
      *((_DWORD *)SpinLock + 29) |= 0x4000u;
      TcpTcbDelay((__int64)SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
      TcpFastRetransmitTcbSend(SpinLock, v7);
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
    {
      return 1;
    }
    return TcpContinueSpuriousRtoDetection(SpinLock, a4) == 0;
  }
}
