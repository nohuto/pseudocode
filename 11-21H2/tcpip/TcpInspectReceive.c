/*
 * XREFs of TcpInspectReceive @ 0x1C0044D04
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00C70D8 (TcpProcessFastDatagramBatch.c)
 *     TcpTcbEarlyReceive @ 0x1C012F310 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpAdvanceTcbRcvWnd @ 0x1C001CD60 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpCovetNetBufferList @ 0x1C0044644 (TcpCovetNetBufferList.c)
 *     InetInspectReceive @ 0x1C0044C1C (InetInspectReceive.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpDelayOrScheduleAck @ 0x1C012E970 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C012EC4C (TcpExpectedReceiveNext.c)
 */

__int16 TcpInspectReceive(volatile signed __int32 *SpinLock, PKSPIN_LOCK a2, ...)
{
  __int64 v3; // rsi
  __int64 v5; // rax
  KSPIN_LOCK *v6; // r14
  int v7; // eax
  __int64 v8; // rcx
  char v10; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v11[15]; // [rsp+41h] [rbp-Fh] BYREF
  _QWORD *v12; // [rsp+90h] [rbp+40h] BYREF
  va_list va; // [rsp+90h] [rbp+40h]
  KSPIN_LOCK *v14; // [rsp+98h] [rbp+48h] BYREF
  va_list va1; // [rsp+98h] [rbp+48h]
  __int64 v16; // [rsp+A0h] [rbp+50h]
  __int64 v17; // [rsp+A8h] [rbp+58h]
  __int64 v18; // [rsp+B0h] [rbp+60h]
  __int64 v19; // [rsp+B8h] [rbp+68h]
  va_list va2; // [rsp+C0h] [rbp+70h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD *);
  va_copy(va2, va1);
  v14 = va_arg(va2, KSPIN_LOCK *);
  v16 = va_arg(va2, _QWORD);
  v17 = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  v19 = va_arg(va2, _QWORD);
  v3 = v16;
  v10 = 0;
  v11[0] = 0;
  if ( TcpBatchOptimizationFeatureIsEnabled && (_BYTE)v19 )
    a2[10] += v16;
  LODWORD(v5) = TcpCovetNetBufferList((__int64)SpinLock, (__int64 *)va, (__int64 *)va1, 0LL, 0LL);
  if ( (int)v5 < 0 )
  {
    if ( TcpBatchOptimizationFeatureIsEnabled )
      a2[10] -= v3;
    return v5;
  }
  if ( !TcpBatchOptimizationFeatureIsEnabled )
    a2[10] += v3;
  _InterlockedAdd(SpinLock + 26, 1u);
  v6 = v14;
  LODWORD(v5) = InetInspectReceive(
                  (__int64)SpinLock,
                  *((_QWORD *)SpinLock + 101),
                  a2 != (PKSPIN_LOCK)(SpinLock + 114),
                  (__int64)v12,
                  (__int64)v14,
                  v3,
                  (__int64)&v10,
                  (__int64)v11);
  if ( v10 )
    *((_DWORD *)SpinLock + 178) &= ~0x400u;
  if ( (_DWORD)v5 == 1 )
  {
    v7 = v18;
    a2[10] -= v3;
    TcpDeliverReceive((KSPIN_LOCK *)SpinLock, a2, v12, v6, v3, v17, v7, 1);
LABEL_15:
    LOWORD(v5) = TcpDereferenceTcb(SpinLock);
    return v5;
  }
  if ( !(_DWORD)v5 )
  {
    a2[10] -= v3;
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
    goto LABEL_15;
  }
  if ( v11[0] )
  {
    if ( v3 )
    {
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v3);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      a2[11] += v3;
      v5 = TcpExpectedReceiveNext(SpinLock);
      if ( !v5 )
        LOWORD(v5) = TcpDelayOrScheduleAck(v8, (unsigned int)v17, (unsigned int)v18, 1LL);
    }
  }
  else
  {
    LOWORD(v5) = *((_WORD *)a2 + 48);
    if ( (_WORD)v5 != 0xFFFF )
    {
      LOWORD(v5) = v5 + 1;
      *((_WORD *)a2 + 48) = v5;
    }
  }
  return v5;
}
