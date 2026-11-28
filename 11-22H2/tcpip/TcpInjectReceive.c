/*
 * XREFs of TcpInjectReceive @ 0x1C00DC664
 * Callers:
 *     InetInspectInjectReceive @ 0x1C00DB9E0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C0001AE0 (TcpFlushNetBufferLists.c)
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpAcceptFin @ 0x1C004A7B8 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 *     TcpNetBufferListChainDelay @ 0x1C00BEBFC (TcpNetBufferListChainDelay.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00BFBD0 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00DC51C (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DC556 (TcpDelayOrScheduleAck.c)
 *     WPP_SF_qd @ 0x1C01469DC (WPP_SF_qd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0146B64 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, __int64 *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  __int64 v8; // rbp
  KIRQL v11; // al
  unsigned int LockArray_high; // r15d
  unsigned __int64 v13; // rcx
  PKSPIN_LOCK v14; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // r13
  _DWORD *v17; // r15
  _DWORD *v18; // r14
  int v19; // edx
  _DWORD *v20; // rcx
  char v21; // r8
  __int64 v22; // rcx
  unsigned int v23; // r14d
  unsigned int v24; // ebp
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v26; // [rsp+74h] [rbp-84h]
  unsigned int v27; // [rsp+78h] [rbp-80h]
  _QWORD v30[2]; // [rsp+98h] [rbp-60h] BYREF
  _QWORD v31[2]; // [rsp+A8h] [rbp-50h] BYREF

  v6 = a5;
  v8 = (__int64)a3;
  v11 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v11;
  v26 = LockArray_high;
  v13 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v27 = v13;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( dword_1C021A774 )
    {
      if ( (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0) && byte_1C0221745 < 0 )
      {
        v30[1] = 0LL;
        v30[0] = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_INJECT_RCV_FAILURE,
          (unsigned int)v30,
          (_DWORD)SpinLock,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          0,
          0);
      }
      v8 = (__int64)a3;
    }
    if ( a5 )
      TcpNetBufferListChainDelay(v8, (__int64)a4, LockArray_high);
    goto LABEL_51;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 802) & 8) != 0 )
    v14 = SpinLock + 70;
  else
    v14 = (PKSPIN_LOCK)SpinLock[83];
  if ( dword_1C021A774
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 814) & 0x80) != 0)
    && (byte_1C0221743 & 8) != 0 )
  {
    v31[1] = 0LL;
    v31[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DELIVERY_INJECTING_DATA,
      (unsigned int)v31,
      (_DWORD)SpinLock,
      (char)v14,
      0,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v13) = v27;
  }
  v14[10] -= a6 + a5;
  if ( a6 < 0 )
    v14[9] += a6;
  v15 = v14[11];
  v16 = a6 - v15;
  if ( v15 && a6 > 0 )
  {
    if ( v15 >= a6 )
      v14[11] = v15 - a6;
    else
      v14[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
    TcpDeliverReceive(SpinLock, v14, a3, a4, a5, LockArray_high, v13, 1);
    TcpDereferenceTcb((__int64)SpinLock);
    v17 = (_DWORD *)SpinLock + 29;
  }
  else
  {
    if ( v16 <= 0 )
    {
      v18 = (_DWORD *)SpinLock + 29;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80) != 0 )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_1d07b7d4f21336299f469056b3399cb8_Traceguids,
          SpinLock,
          v16);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v16);
      v18 = (_DWORD *)SpinLock + 29;
      *((_DWORD *)SpinLock + 29) |= 0x800u;
    }
    v17 = v18;
    if ( (*v18 & 0x40) == 0 && (SpinLock[15] & 8) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
    {
      if ( (v21 & 0x80) == 0 )
        TcpAcceptFin(v20, v19);
      if ( (SpinLock[15] & 2) == 0 && (*v18 & 0x100) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
        TcpDeliverFinToClient(SpinLock);
        TcpDereferenceTcb((__int64)SpinLock);
      }
    }
    v6 = a5;
  }
  if ( (*v17 & 4) != 0 && a6 + v6 && v16 > 0 )
  {
    v23 = v27;
    v24 = v26;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v22, v26, v27, *((unsigned __int16 *)v14 + 48));
      *((_WORD *)v14 + 48) = 0;
    }
  }
  else
  {
    v24 = v26;
    v23 = v27;
  }
  if ( (*v17 & 0x800000) == 0 )
  {
    LockArray_high = v26;
LABEL_51:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
    goto LABEL_52;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  TcpFlushDelay(v24, v23);
LABEL_52:
  KeLowerIrql(NewIrql);
}
