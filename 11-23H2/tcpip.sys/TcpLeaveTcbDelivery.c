/*
 * XREFs of TcpLeaveTcbDelivery
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpFlushTcbDelivery
 *     TcpPushRequestReceive
 *     TcpTcbCarefulDatagram
 * Callees:
 *     TcpAbortTcbDelivery
 *     TcpDeferExecution
 *     TcpDeliverFinToClient
 *     TcpDeliverInput
 *     TcpDereferenceTcb
 *     TcpFlushRequestReceive
 *     TcpQueryMicrosecondCount
 *     TcpShutdownTcb
 */

__int64 __fastcall TcpLeaveTcbDelivery(LARGE_INTEGER *SpinLock, LARGE_INTEGER *a2, char a3)
{
  bool v5; // zf
  int v6; // ecx
  unsigned int LockArray_high; // ebp
  char *QuadPart; // rdi
  char v10; // cl
  __int64 result; // rax
  PKSPIN_LOCK p_QuadPart; // r8
  char *v13; // rdx
  unsigned __int64 MicrosecondCount; // rax

  v5 = a2 == &SpinLock[70];
  v6 = -4194305;
  if ( v5 )
  {
    v6 = -2097153;
  }
  LockArray_high = 2048;
  SpinLock[14].HighPart &= v6;
  QuadPart = (char *)a2->QuadPart;
  a2->QuadPart = 0LL;
  v10 = *QuadPart;
  if ( *QuadPart )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  }
  if ( (v10 & 8) != 0 )
  {
    SpinLock[14].HighPart |= 0x4000u;
    if ( (SpinLock[14].HighPart & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)&SpinLock[13]);
      SpinLock[14].HighPart |= 0x800000u;
      p_QuadPart = (PKSPIN_LOCK)&SpinLock[89].QuadPart;
      SpinLock[89].QuadPart = 0LL;
      v13 = (char *)qword_1C0223158 + 64 * (unsigned __int64)LockArray_high;
      if ( *((_QWORD *)v13 + 1) )
      {
        **((_QWORD **)v13 + 2) = p_QuadPart;
      }
      else
      {
        *((_QWORD *)v13 + 1) = p_QuadPart;
      }
      *((_QWORD *)v13 + 2) = p_QuadPart;
      if ( !*(_DWORD *)v13 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *QuadPart &= ~8u;
    v10 = *QuadPart;
  }
  if ( (SpinLock[15].LowPart & 1) != 0 && (v10 & 1) != 0 )
  {
LABEL_22:
    result = TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart);
    if ( (_BYTE)result )
    {
      return TcpDereferenceTcb((__int64)SpinLock);
    }
    return result;
  }
  if ( a2[6].QuadPart )
  {
    TcpDeliverInput(SpinLock, a2, a3, 2u);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  else if ( (SpinLock[14].HighPart & 0x180) == 0x80 && !(a2[3].QuadPart + a2[4].QuadPart + a2[10].QuadPart) )
  {
    TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
    result = SpinLock[15].LowPart;
    if ( (result & 2) != 0 )
    {
      return result;
    }
  }
  result = (unsigned __int8)*QuadPart;
  if ( !(_BYTE)result )
  {
    return result;
  }
  if ( (result & 2) != 0 )
  {
    return TcpAbortTcbDelivery((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  if ( (result & 1) != 0 )
  {
    goto LABEL_22;
  }
  if ( (result & 4) != 0 )
  {
    return TcpFlushRequestReceive((PKSPIN_LOCK)&SpinLock->QuadPart);
  }
  return result;
}
