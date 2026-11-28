/*
 * XREFs of TcpInjectReceive @ 0x1C00CCCFC
 * Callers:
 *     InetInspectInjectReceive @ 0x1C01296F0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C001CD60 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpAcceptFin @ 0x1C00646E8 (TcpAcceptFin.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00CCB7A (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     WPP_SF_qd @ 0x1C01346E0 (WPP_SF_qd.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C01348C4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpFlushDelay @ 0x1C013BC74 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C013BE28 (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, KSPIN_LOCK *a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rbp
  KIRQL v10; // al
  unsigned int LockArray_high; // r13d
  unsigned __int64 v12; // r8
  PKSPIN_LOCK v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // rdx
  _DWORD *v17; // rcx
  int v18; // r8d
  __int16 v19; // r9
  int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // ebp
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v24; // [rsp+78h] [rbp-80h]
  _QWORD v27[2]; // [rsp+90h] [rbp-68h] BYREF
  _QWORD v28[2]; // [rsp+A0h] [rbp-58h] BYREF

  v7 = (__int64)a3;
  v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v10;
  v12 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v24 = v12;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( dword_1C02117B4 )
    {
      if ( (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 710) & 0x80) != 0) && byte_1C0219085 < 0 )
      {
        v27[1] = 0LL;
        v27[0] = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_TCB_INJECT_RCV_FAILURE,
          (unsigned int)v27,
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
      v7 = (__int64)a3;
    }
    if ( a5 )
      TcpNetBufferListChainDelay(v7, (__int64)a4, LockArray_high);
    goto LABEL_10;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 698) & 8) != 0 )
    v13 = SpinLock + 57;
  else
    v13 = (PKSPIN_LOCK)SpinLock[70];
  if ( dword_1C02117B4
    && (!TcpipTraceFiltersExist || (*((_BYTE *)SpinLock + 710) & 0x80) != 0)
    && (byte_1C0219083 & 8) != 0 )
  {
    v28[1] = 0LL;
    v28[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DELIVERY_INJECTING_DATA,
      (unsigned int)v28,
      (_DWORD)SpinLock,
      (char)v13,
      0,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v12) = v24;
  }
  v13[10] -= a6 + a5;
  if ( a6 < 0 )
    v13[9] += a6;
  v14 = v13[11];
  v15 = a6 - v14;
  if ( v14 && a6 > 0 )
  {
    if ( v14 >= a6 )
      v13[11] = v14 - a6;
    else
      v13[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverReceive(SpinLock, v13, a3, a4, a5, LockArray_high, v12, 1);
LABEL_42:
    TcpDereferenceTcb((__int64)SpinLock);
    goto LABEL_43;
  }
  if ( v15 > 0 )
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
        v15);
    }
    TcpAdvanceTcbRcvWnd((__int64)SpinLock, v15);
    *((_DWORD *)SpinLock + 29) |= 0x800u;
  }
  if ( (SpinLock[15] & 8) != 0 && (*((_DWORD *)SpinLock + 29) & 0x40) == 0 && !TcpTotalInOrderTcbInput(SpinLock) )
  {
    if ( (v18 & 0x80) == 0 )
    {
      TcpAcceptFin(v17, v16);
      v19 = *((_WORD *)SpinLock + 60);
      v18 = *((_DWORD *)SpinLock + 29);
    }
    if ( (v18 & 0x100) == 0 && (v19 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      TcpDeliverFinToClient(SpinLock);
      goto LABEL_42;
    }
  }
LABEL_43:
  v20 = *((_DWORD *)SpinLock + 29);
  if ( (v20 & 4) != 0 && a6 + a5 && v15 > 0 )
  {
    v22 = v24;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v21, LockArray_high, v24, *((unsigned __int16 *)v13 + 48));
      *((_WORD *)v13 + 48) = 0;
      v20 = *((_DWORD *)SpinLock + 29);
    }
  }
  else
  {
    v22 = v24;
  }
  if ( (v20 & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay(LockArray_high, v22);
    goto LABEL_11;
  }
LABEL_10:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  TcpFlushNetBufferLists(LockArray_high);
LABEL_11:
  KeLowerIrql(NewIrql);
}
