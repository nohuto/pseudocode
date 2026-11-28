/*
 * XREFs of TcpHandleSockOptSioWakeEndpoint @ 0x1C014FDC4
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C0066A38 (TcpSetSockOptEndpoint.c)
 * Callees:
 *     InetWakeAcquirePort @ 0x1C01D403C (InetWakeAcquirePort.c)
 *     InetWakeReleasePort @ 0x1C01D4478 (InetWakeReleasePort.c)
 */

__int64 __fastcall TcpHandleSockOptSioWakeEndpoint(_BYTE *SpinLock, int *a2, unsigned __int64 a3, KIRQL *a4)
{
  bool v4; // si
  int v8; // ebx
  int v9; // r8d
  unsigned __int8 v10; // dl
  int v11; // eax
  KSPIN_LOCK v12; // r8
  KSPIN_LOCK v13; // rdx
  __int64 v14; // r9
  int v15; // ecx
  int v16; // eax
  char v17; // dl

  v4 = 0;
  if ( a3 < 4 )
    return (unsigned int)-1073741306;
  v9 = *a2;
  v10 = SpinLock[197];
  if ( ((v10 >> 4) & 1) == (v9 == 1) )
    goto LABEL_4;
  if ( v9 == 1 )
  {
    if ( (v10 & 8) != 0 )
      return (unsigned int)-1073741637;
    v11 = *((_DWORD *)SpinLock + 3);
    if ( (v11 & 1) == 0 )
    {
LABEL_4:
      v8 = 0;
      goto LABEL_20;
    }
    if ( !*((_QWORD *)SpinLock + 11) )
      return (unsigned int)-1073741255;
    if ( (v11 & 4) == 0 )
      return (unsigned int)-1073741637;
    v4 = 1;
  }
  else
  {
    v8 = 0;
    v4 = (v10 & 0x20) != 0;
    if ( (v10 & 0x20) == 0 )
    {
LABEL_20:
      v17 = SpinLock[197] & 0xEF | (*a2 != 1 ? 0 : 0x10);
      SpinLock[197] = v17;
      if ( v4 )
        SpinLock[197] = v17 ^ (v17 ^ (2 * v17)) & 0x20;
      return (unsigned int)v8;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, *a4);
  v12 = *((_QWORD *)SpinLock + 12);
  v13 = *((_QWORD *)SpinLock + 3);
  v14 = *(_QWORD *)(*((_QWORD *)SpinLock + 11) + 8LL);
  v15 = *((unsigned __int16 *)SpinLock + 53);
  if ( *a2 == 1 )
    v16 = InetWakeAcquirePort(v15, v13, v12, v14, (__int64)TcpWakePortPool);
  else
    v16 = InetWakeReleasePort(v15, v13, v12, v14, (__int64)TcpWakePortPool);
  if ( v16 < 0 )
    v16 = -1073741637;
  v8 = v16;
  *a4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( v8 >= 0 )
    goto LABEL_20;
  return (unsigned int)v8;
}
