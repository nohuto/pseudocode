/*
 * XREFs of TcpAllowFin @ 0x1C004A730
 * Callers:
 *     TcpInspectFin @ 0x1C004A668 (TcpInspectFin.c)
 *     TcpInjectFin @ 0x1C014B7A4 (TcpInjectFin.c)
 * Callees:
 *     TcpAcceptFin @ 0x1C004A7B8 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x1C004A920 (TcpDeliverFinToClient.c)
 */

__int64 __fastcall TcpAllowFin(PKSPIN_LOCK SpinLock)
{
  _QWORD *v1; // rax
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v1 = (_QWORD *)SpinLock[83];
  if ( v1 )
    v3 = v1[4] + v1[9] + v1[10];
  else
    v3 = 0LL;
  result = v3 + SpinLock[74] + SpinLock[79] + SpinLock[80];
  if ( !result )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x80u) == 0 )
      TcpAcceptFin(SpinLock);
    result = *((unsigned int *)SpinLock + 30);
    if ( (result & 2) == 0 )
    {
      result = SpinLock[83];
      if ( result )
        v5 = *(_QWORD *)(result + 24);
      else
        v5 = 0LL;
      if ( !(SpinLock[73] + v5) && (*((_DWORD *)SpinLock + 29) & 0x100) == 0 )
        return TcpDeliverFinToClient(SpinLock);
    }
  }
  return result;
}
