/*
 * XREFs of TcpInspectReceive
 * Callers:
 *     TcpProcessFastDatagramBatch
 *     TcpTcbCarefulDatagram
 *     TcpTcbEarlyReceive
 * Callees:
 *     InetInspectReceive
 *     TcpAbortTcbDelivery
 *     TcpAdvanceTcbRcvWnd
 *     TcpCovetNetBufferList
 *     TcpDelayOrScheduleAck
 *     TcpDeliverReceive
 *     TcpDereferenceTcb
 *     TcpExpectedReceiveNext
 */

void __fastcall TcpInspectReceive(
        LARGE_INTEGER *SpinLock,
        PKSPIN_LOCK a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        char a8)
{
  _QWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v12; // r15
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int16 v16; // ax
  char v17; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v18[15]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 *v19; // [rsp+90h] [rbp+40h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  v20 = a4;
  v19 = a3;
  v8 = a2 + 10;
  v9 = a5;
  v17 = 0;
  v18[0] = 0;
  if ( a8 )
  {
    *v8 += a5;
  }
  if ( (int)TcpCovetNetBufferList((__int64)SpinLock, (__int64 *)&v19, &v20, 0LL, 0LL) < 0 )
  {
    *v8 -= v9;
    return;
  }
  _InterlockedAdd((volatile signed __int32 *)&SpinLock[13], 1u);
  v12 = v20;
  v13 = InetInspectReceive(
          (__int64)SpinLock,
          SpinLock[114].QuadPart,
          a2 != (PKSPIN_LOCK)&SpinLock[70],
          (__int64)v19,
          v20,
          v9,
          (__int64)&v17,
          (__int64)v18);
  if ( v17 )
  {
    SpinLock[102].LowPart &= ~0x400u;
  }
  if ( v13 == 1 )
  {
    v14 = a7;
    *v8 -= v9;
    TcpDeliverReceive(SpinLock, a2, v19, v12, v9, a6, v14, 1);
LABEL_11:
    TcpDereferenceTcb((__int64)SpinLock);
    return;
  }
  if ( !v13 )
  {
    *v8 -= v9;
    SpinLock[14].HighPart |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, 0xC0000022);
    goto LABEL_11;
  }
  if ( v18[0] )
  {
    if ( v9 )
    {
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v9);
      SpinLock[14].HighPart |= 0x800u;
      a2[11] += v9;
      if ( !TcpExpectedReceiveNext(SpinLock) )
      {
        TcpDelayOrScheduleAck(v15, a6, a7, 1);
      }
    }
  }
  else
  {
    v16 = *((_WORD *)a2 + 48);
    if ( v16 != -1 )
    {
      *((_WORD *)a2 + 48) = v16 + 1;
    }
  }
}
