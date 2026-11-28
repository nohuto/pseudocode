/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C0008ED0
 * Callers:
 *     TcpFlushTcbDelivery @ 0x1C0004308 (TcpFlushTcbDelivery.c)
 *     TcpDeliverDataToClient @ 0x1C0007C60 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026148 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5670 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpPushRequestReceive @ 0x1C014BA6C (TcpPushRequestReceive.c)
 * Callees:
 *     TcpFlushRequestReceive @ 0x1C00023E4 (TcpFlushRequestReceive.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpDereferenceTcb @ 0x1C002B684 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDeliverInput @ 0x1C0032030 (TcpDeliverInput.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 *     TcpDeferExecution @ 0x1C00BEF04 (TcpDeferExecution.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned int *SpinLock, PKSPIN_LOCK a2)
{
  bool v4; // zf
  int v5; // ecx
  unsigned int LockArray_high; // ebp
  char *v7; // rdi
  char v8; // cl
  __int64 result; // rax
  PKSPIN_LOCK v10; // r8
  char *v11; // rdx
  unsigned __int64 MicrosecondCount; // rax

  v4 = a2 == (PKSPIN_LOCK)(SpinLock + 140);
  v5 = -4194305;
  if ( v4 )
    v5 = -2097153;
  LockArray_high = 2048;
  SpinLock[29] &= v5;
  v7 = (char *)*a2;
  *a2 = 0LL;
  v8 = *v7;
  if ( *v7 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v8 & 8) != 0 )
  {
    SpinLock[29] |= 0x4000u;
    if ( (SpinLock[29] & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      SpinLock[29] |= 0x800000u;
      v10 = (PKSPIN_LOCK)(SpinLock + 178);
      *((_QWORD *)SpinLock + 89) = 0LL;
      v11 = (char *)qword_1C0222198 + 64 * (unsigned __int64)LockArray_high;
      if ( *((_QWORD *)v11 + 1) )
        **((_QWORD **)v11 + 2) = v10;
      else
        *((_QWORD *)v11 + 1) = v10;
      *((_QWORD *)v11 + 2) = v10;
      if ( !*(_DWORD *)v11 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v7 &= ~8u;
    v8 = *v7;
  }
  if ( (SpinLock[30] & 1) != 0 && (v8 & 1) != 0 )
  {
LABEL_22:
    result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
    if ( (_BYTE)result )
      return TcpDereferenceTcb(SpinLock);
    return result;
  }
  if ( a2[6] )
  {
    TcpDeliverInput((PKSPIN_LOCK)SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  else if ( (SpinLock[29] & 0x180) == 0x80 && !(a2[3] + a2[4] + a2[10]) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)SpinLock);
    result = SpinLock[30];
    if ( (result & 2) != 0 )
      return result;
  }
  result = (unsigned __int8)*v7;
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
