/*
 * XREFs of InetWakeCreatePortPool @ 0x1C00C71D8
 * Callers:
 *     TcpStartInetModule @ 0x1C00C6F30 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00C7120 (UdpStartInetModule.c)
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall InetWakeCreatePortPool(int a1)
{
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v3; // rbx

  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 40LL, 1347907145LL);
  v3 = Pool2;
  if ( Pool2 )
  {
    KeInitializeSpinLock(Pool2);
    *((_DWORD *)v3 + 2) = a1;
    v3[3] = (KSPIN_LOCK)(v3 + 2);
    v3[2] = (KSPIN_LOCK)(v3 + 2);
  }
  return v3;
}
