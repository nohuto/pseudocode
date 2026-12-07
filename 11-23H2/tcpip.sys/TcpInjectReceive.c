/*
 * XREFs of TcpInjectReceive
 * Callers:
 *     InetInspectInjectReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpDelayOrScheduleAck
 *     TcpDeliverFinToClient
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpFlushDelay
 *     TcpFlushNetBufferLists
 *     TcpNetBufferListChainDelay
 *     TcpQueryMicrosecondCount
 *     TcpTotalInOrderTcbInput
 *     WPP_SF_qD
 */

void __fastcall TcpInjectReceive(LARGE_INTEGER *SpinLock, char a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  __int64 v8; // rbp
  KIRQL v11; // al
  unsigned int LockArray_high; // r15d
  unsigned __int64 v13; // rcx
  PKSPIN_LOCK p_QuadPart; // rsi
  unsigned __int64 v15; // rax
  __int64 v16; // r13
  LONG *p_HighPart; // r15
  LONG *v18; // r14
  __int64 v19; // rdx
  LARGE_INTEGER *v20; // rcx
  char v21; // r8
  __int64 v22; // rcx
  int v23; // r14d
  unsigned int v24; // ebp
  __int64 v25; // [rsp+20h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v27; // [rsp+74h] [rbp-84h]
  unsigned int v28; // [rsp+78h] [rbp-80h]
  GUID v31; // [rsp+98h] [rbp-60h] BYREF
  GUID v32; // [rsp+A8h] [rbp-50h] BYREF

  v6 = a5;
  v8 = (__int64)a3;
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v11;
  v27 = LockArray_high;
  v13 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v28 = v13;
  if ( (SpinLock[15].LowPart & 2) != 0 )
  {
    if ( dword_1C021B774 )
    {
      if ( (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
        && (unk_1C0222705 & 0x80) != 0 )
      {
        *(_QWORD *)v31.Data4 = 0LL;
        *(_QWORD *)&v31.Data1 = SpinLock;
        McTemplateK0ppppqpqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_TCB_INJECT_RCV_FAILURE,
          &v31,
          SpinLock,
          0LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          0,
          0,
          0);
      }
      v8 = (__int64)a3;
    }
    if ( a5 )
    {
      TcpNetBufferListChainDelay(v8, a4, LockArray_high);
    }
    goto LABEL_51;
  }
  if ( !a2 || (SpinLock[100].u.LowPart & 0x80000) != 0 )
  {
    p_QuadPart = (PKSPIN_LOCK)&SpinLock[70].QuadPart;
  }
  else
  {
    p_QuadPart = (PKSPIN_LOCK)SpinLock[83].QuadPart;
  }
  if ( dword_1C021B774
    && (!TcpipTraceFiltersExist || (SpinLock[101].QuadPart & 0x80000000000000LL) != 0)
    && (unk_1C0222703 & 8) != 0 )
  {
    *(_QWORD *)v32.Data4 = 0LL;
    *(_QWORD *)&v32.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DELIVERY_INJECTING_DATA,
      &v32,
      SpinLock,
      p_QuadPart,
      0LL,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v13) = v28;
  }
  p_QuadPart[10] -= a6 + a5;
  if ( a6 < 0 )
  {
    p_QuadPart[9] += a6;
  }
  v15 = p_QuadPart[11];
  v16 = a6 - v15;
  if ( v15 && a6 > 0 )
  {
    if ( v15 >= a6 )
    {
      p_QuadPart[11] = v15 - a6;
    }
    else
    {
      p_QuadPart[11] = 0LL;
    }
  }
  if ( a5 )
  {
    _InterlockedIncrement((volatile signed __int32 *)&SpinLock[13]);
    TcpDeliverReceive(SpinLock, p_QuadPart, a3, a4, a5, LockArray_high, v13, 1);
    TcpDereferenceTcb((__int64)SpinLock);
    p_HighPart = &SpinLock[14].HighPart;
  }
  else
  {
    if ( v16 <= 0 )
    {
      v18 = &SpinLock[14].HighPart;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80) != 0 )
      {
        LODWORD(v25) = a6 - v15;
        WPP_SF_qD(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_1d07b7d4f21336299f469056b3399cb8_Traceguids,
          SpinLock,
          v25);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v16);
      v18 = &SpinLock[14].HighPart;
      SpinLock[14].HighPart |= 0x800u;
    }
    p_HighPart = v18;
    if ( (*v18 & 0x40) == 0 && (SpinLock[15].LowPart & 8) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
    {
      if ( (v21 & 0x80) == 0 )
      {
        TcpAcceptFin(v20, v19);
      }
      if ( (SpinLock[15].LowPart & 2) == 0 && (*v18 & 0x100) == 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)&SpinLock[13]);
        TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
        TcpDereferenceTcb((__int64)SpinLock);
      }
    }
    v6 = a5;
  }
  if ( (*p_HighPart & 4) != 0 && a6 + v6 && v16 > 0 )
  {
    v23 = v28;
    v24 = v27;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v22, v27, v28, *((unsigned __int16 *)p_QuadPart + 48));
      *((_WORD *)p_QuadPart + 48) = 0;
    }
  }
  else
  {
    v24 = v27;
    v23 = v28;
  }
  if ( (*p_HighPart & 0x800000) == 0 )
  {
    LockArray_high = v27;
LABEL_51:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpFlushNetBufferLists(LockArray_high);
    goto LABEL_52;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
  TcpFlushDelay(v24, v23);
LABEL_52:
  KeLowerIrql(NewIrql);
}
