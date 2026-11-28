/*
 * XREFs of TcpInspectReceive @ 0x1C002B4FC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpProcessFastDatagramBatch @ 0x1C00D2840 (TcpProcessFastDatagramBatch.c)
 *     TcpTcbEarlyReceive @ 0x1C0151E70 (TcpTcbEarlyReceive.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     InetInspectReceive @ 0x1C002B6B8 (InetInspectReceive.c)
 *     TcpCovetNetBufferList @ 0x1C002B7A0 (TcpCovetNetBufferList.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00BFBD0 (TcpAdvanceTcbRcvWnd.c)
 *     TcpDelayOrScheduleAck @ 0x1C00DC556 (TcpDelayOrScheduleAck.c)
 *     TcpExpectedReceiveNext @ 0x1C00DC61E (TcpExpectedReceiveNext.c)
 */

__int16 __fastcall TcpInspectReceive(
        volatile signed __int32 *SpinLock,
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
  __int64 v12; // rax
  int v13; // r8d
  _QWORD *v14; // r15
  int v15; // eax
  __int64 v16; // rcx
  char v18; // [rsp+40h] [rbp-10h] BYREF
  _BYTE v19[15]; // [rsp+41h] [rbp-Fh] BYREF
  __int64 *v20; // [rsp+90h] [rbp+40h] BYREF
  _QWORD *v21; // [rsp+98h] [rbp+48h] BYREF

  v21 = (_QWORD *)a4;
  v20 = a3;
  v8 = a2 + 10;
  v9 = a5;
  v18 = 0;
  v19[0] = 0;
  if ( a8 )
    *v8 += a5;
  LODWORD(v12) = TcpCovetNetBufferList((_DWORD)SpinLock, (unsigned int)&v20, (unsigned int)&v21, 0, 0LL);
  if ( (int)v12 < 0 )
  {
    *v8 -= v9;
    return v12;
  }
  _InterlockedAdd(SpinLock + 26, 1u);
  v14 = v21;
  LOBYTE(v13) = a2 != (PKSPIN_LOCK)(SpinLock + 140);
  LODWORD(v12) = InetInspectReceive(
                   (_DWORD)SpinLock,
                   *((_QWORD *)SpinLock + 114),
                   v13,
                   (_DWORD)v20,
                   (__int64)v21,
                   v9,
                   (__int64)&v18,
                   (__int64)v19);
  if ( v18 )
    *((_DWORD *)SpinLock + 204) &= ~0x400u;
  if ( (_DWORD)v12 == 1 )
  {
    v15 = a7;
    *v8 -= v9;
    TcpDeliverReceive(SpinLock, a2, v20, v14, v9, a6, v15, 1);
LABEL_11:
    LOWORD(v12) = TcpDereferenceTcb(SpinLock);
    return v12;
  }
  if ( !(_DWORD)v12 )
  {
    *v8 -= v9;
    *((_DWORD *)SpinLock + 29) |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, -1073741790);
    goto LABEL_11;
  }
  if ( v19[0] )
  {
    if ( v9 )
    {
      TcpAdvanceTcbRcvWnd(SpinLock, (unsigned int)v9);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      a2[11] += v9;
      v12 = TcpExpectedReceiveNext(SpinLock);
      if ( !v12 )
        LOWORD(v12) = TcpDelayOrScheduleAck(v16, a6, a7, 1LL);
    }
  }
  else
  {
    LOWORD(v12) = *((_WORD *)a2 + 48);
    if ( (_WORD)v12 != 0xFFFF )
    {
      LOWORD(v12) = v12 + 1;
      *((_WORD *)a2 + 48) = v12;
    }
  }
  return v12;
}
