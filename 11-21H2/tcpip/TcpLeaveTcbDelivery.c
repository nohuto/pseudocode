/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C0021920
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpFlushTcbDelivery @ 0x1C0043CA4 (TcpFlushTcbDelivery.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpPushRequestReceive @ 0x1C013B050 (TcpPushRequestReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpFlushRequestReceive @ 0x1C0043C64 (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C00461D8 (TcpDereferenceTcb.c)
 *     TcpDeliverFinToClient @ 0x1C006458C (TcpDeliverFinToClient.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(_DWORD *SpinLock, PKSPIN_LOCK a2, char a3)
{
  bool v5; // zf
  int v6; // ecx
  unsigned int LockArray_high; // ebp
  char *v9; // rdi
  char v10; // cl
  __int64 result; // rax
  PKSPIN_LOCK v12; // r8
  char *v13; // rdx
  unsigned __int64 MicrosecondCount; // rax

  v5 = a2 == (PKSPIN_LOCK)(SpinLock + 114);
  v6 = -4194305;
  if ( v5 )
    v6 = -2097153;
  LockArray_high = 2048;
  SpinLock[29] &= v6;
  v9 = (char *)*a2;
  *a2 = 0LL;
  v10 = *v9;
  if ( *v9 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v10 & 8) != 0 )
  {
    SpinLock[29] |= 0x4000u;
    if ( (SpinLock[29] & 0x800000) == 0 )
    {
      _InterlockedIncrement(SpinLock + 26);
      SpinLock[29] |= 0x800000u;
      v12 = (PKSPIN_LOCK)(SpinLock + 152);
      *((_QWORD *)SpinLock + 76) = 0LL;
      v13 = (char *)qword_1C0219AC8 + 64 * (unsigned __int64)LockArray_high;
      if ( *((_QWORD *)v13 + 1) )
        **((_QWORD **)v13 + 2) = v12;
      else
        *((_QWORD *)v13 + 1) = v12;
      v5 = *(_DWORD *)v13 == 0;
      *((_QWORD *)v13 + 2) = v12;
      if ( v5 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v9 &= ~8u;
    v10 = *v9;
  }
  if ( (SpinLock[30] & 1) != 0 && (v10 & 1) != 0 )
  {
LABEL_22:
    result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_BYTE)result )
      return TcpDereferenceTcb(SpinLock);
    return result;
  }
  if ( a2[6] )
  {
    TcpDeliverInput(SpinLock, a2, a3, 2u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else if ( (SpinLock[29] & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    result = TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    if ( (SpinLock[30] & 2) != 0 )
      return result;
  }
  result = (unsigned __int8)*v9;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
    goto LABEL_22;
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  return result;
}
