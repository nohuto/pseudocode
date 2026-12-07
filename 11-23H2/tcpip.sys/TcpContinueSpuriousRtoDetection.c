/*
 * XREFs of TcpContinueSpuriousRtoDetection
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAck
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     Bbr2SetCongestionState
 *     CcmClientSpuriousTimeout
 *     InetDereferenceNextHopAf
 *     InetReferenceNextHopAf
 *     InetSendDatagramsOnPathAf
 *     McTemplateK0pq_EtwWriteTransfer
 *     NlppIsCachedPathInformationValid
 *     TcpBeginTcbSend
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpTcbChangeCongestionState
 *     TcpTerminateSpuriousRtoDetection
 *     TcpUpdatePathInfoTcb
 *     TcpUpdateTcbSend
 *     WPP_SF_qDD
 */

char __fastcall TcpContinueSpuriousRtoDetection(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int LockArray_high; // r13d
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v6; // ecx
  char v7; // r12
  unsigned __int64 v8; // r14
  int v9; // r15d
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  int v13; // ecx
  unsigned int v14; // edi
  __int64 v15; // rax
  _QWORD *v16; // r14
  _DWORD *v17; // rdi
  __int16 v19; // ax
  int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-79h]
  int v22; // [rsp+28h] [rbp-79h]
  _BYTE v23[4]; // [rsp+88h] [rbp-19h] BYREF
  _WORD v24[2]; // [rsp+8Ch] [rbp-15h] BYREF
  int v25; // [rsp+90h] [rbp-11h] BYREF
  __int128 v26; // [rsp+94h] [rbp-Dh]
  __int128 v27; // [rsp+A4h] [rbp+3h]
  unsigned __int128 v28; // [rsp+B8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_DWORD *)SpinLock + 30);
  v23[0] = 0;
  v7 = 0;
  v8 = MicrosecondCount / 0x3E8;
  v9 = (v6 >> 7) & 3;
  if ( v9 == 3 )
  {
    if ( *((_DWORD *)SpinLock + 32) == *((_DWORD *)SpinLock + 238) )
    {
      goto LABEL_22;
    }
  }
  else if ( v9 == 2 && *((_DWORD *)SpinLock + 32) - *((_DWORD *)SpinLock + 238) > 0 )
  {
    goto LABEL_22;
  }
  v10 = v6 ^ (v6 ^ (((v6 >> 7) - 1) << 7)) & 0x180;
  *((_DWORD *)SpinLock + 30) = v10;
  if ( (v10 & 0x180) == 0x100 )
  {
    if ( !a2 )
    {
      goto LABEL_5;
    }
LABEL_22:
    TcpTerminateSpuriousRtoDetection((__int64)SpinLock, v9);
    return 0;
  }
  v19 = *((_WORD *)SpinLock + 392);
  if ( v19 && (v19 & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 16) + 128LL);
  }
  CcmClientSpuriousTimeout((__int64)SpinLock, 1);
  v20 = *((_DWORD *)SpinLock + 180);
  *((_DWORD *)SpinLock + 204) &= ~1u;
  *((_DWORD *)SpinLock + 30) &= 0xFFFC027F;
  *((_DWORD *)SpinLock + 180) = 2 * v20;
  v7 = 1;
  TcpTcbChangeCongestionState((__int64)SpinLock, 0);
  if ( (SpinLock[100] & 7) == 6 )
  {
    Bbr2SetCongestionState(SpinLock, 0LL);
  }
  if ( (SpinLock[98] & 4) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(SpinLock[117] + 8) + 8LL);
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222703 & 2) != 0 )
  {
    v22 = *((_DWORD *)SpinLock + 33);
    v28 = (unsigned __int64)SpinLock;
    McTemplateK0pq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
      (const GUID *)&v28,
      SpinLock,
      v22);
  }
  TcpUpdateTcbSend((__int64)SpinLock, *((_DWORD *)SpinLock + 34));
  if ( a2 )
  {
    return 0;
  }
LABEL_5:
  if ( !NlppIsCachedPathInformationValid(*((_DWORD *)SpinLock + 44), (_DWORD *)SpinLock[3]) )
  {
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL, 0LL);
  }
  v11 = *((_DWORD *)SpinLock + 42);
  v12 = *((_DWORD *)SpinLock + 34);
  v13 = *((_DWORD *)SpinLock + 32);
  v14 = 2 * v11;
  if ( v13 + *((_DWORD *)SpinLock + 114) - v12 - 2 * v11 < 0 || (int)(*((_DWORD *)SpinLock + 38) + v13 - v12 - v14) < 0 )
  {
    if ( v13 + *((_DWORD *)SpinLock + 114) - v11 - v12 < 0 || *((_DWORD *)SpinLock + 38) + v13 - v11 - v12 < 0 )
    {
      v24[0] = 0;
      goto LABEL_39;
    }
    v14 = *((_DWORD *)SpinLock + 42);
  }
  v24[0] = 0;
  if ( v14 )
  {
    if ( (SpinLock[15] & 0x180) != 0 )
    {
      v26 = 0LL;
      v27 = 0LL;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v21) = v14;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x11u,
          (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
          SpinLock,
          v21,
          v12);
      }
      v25 = *((_DWORD *)SpinLock + 34);
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v25);
      v15 = TcpBeginTcbSend(
              (__int64)SpinLock,
              (__int64)&v25,
              v14,
              16,
              (__int64)v24,
              (__int64)v23,
              LockArray_high,
              v8,
              0LL,
              0LL);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        LODWORD(v21) = v14;
        WPP_SF_qDD(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_5057ba738bce32ad934bfb427678dac6_Traceguids,
          SpinLock,
          v21,
          *((_DWORD *)SpinLock + 33));
      }
      v15 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v14, 16, (__int64)v24, (__int64)v23, LockArray_high, v8, 0LL, 0LL);
    }
    v16 = (_QWORD *)v15;
    if ( v15 )
    {
      v17 = (_DWORD *)SpinLock[116];
      if ( v17 )
      {
        InetReferenceNextHopAf(SpinLock[2], (unsigned int *)SpinLock[116]);
      }
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      InetSendDatagramsOnPathAf(
        SpinLock[2],
        v16,
        0LL,
        0,
        SpinLock[115],
        SpinLock[3],
        (__int64)v17,
        6,
        SpinLock[114],
        (__int64)(SpinLock + 14),
        v23[0],
        16,
        v24[0] & 2,
        *((_WORD *)SpinLock + 87),
        *((_DWORD *)SpinLock + 113));
      if ( v17 )
      {
        InetDereferenceNextHopAf(SpinLock[2], v17);
      }
      return 1;
    }
  }
LABEL_39:
  if ( (SpinLock[15] & 0x180) != 0 )
  {
    goto LABEL_22;
  }
  if ( v7 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return 1;
  }
  return 0;
}
