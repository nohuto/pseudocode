/*
 * XREFs of TcpAllowFin
 * Callers:
 *     TcpInjectFin
 *     TcpInspectFin
 * Callees:
 *     TcpAcceptFin
 *     TcpDeliverFinToClient
 */

void __fastcall TcpAllowFin(LARGE_INTEGER *SpinLock, __int64 a2)
{
  _QWORD *QuadPart; // rax
  __int64 v4; // rcx
  KSPIN_LOCK v5; // rax
  __int64 v6; // rcx

  QuadPart = (_QWORD *)SpinLock[83].QuadPart;
  if ( QuadPart )
  {
    v4 = QuadPart[4] + QuadPart[9] + QuadPart[10];
  }
  else
  {
    v4 = 0LL;
  }
  if ( !(v4 + SpinLock[74].QuadPart + SpinLock[79].QuadPart + SpinLock[80].QuadPart) )
  {
    if ( (SpinLock[14].HighPart & 0x80u) == 0 )
    {
      TcpAcceptFin(SpinLock, a2);
    }
    if ( (SpinLock[15].LowPart & 2) == 0 )
    {
      v5 = SpinLock[83].QuadPart;
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 24);
      }
      else
      {
        v6 = 0LL;
      }
      if ( !(SpinLock[73].QuadPart + v6) && (SpinLock[14].HighPart & 0x100) == 0 )
      {
        TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
      }
    }
  }
}
