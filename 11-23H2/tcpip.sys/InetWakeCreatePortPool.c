/*
 * XREFs of InetWakeCreatePortPool
 * Callers:
 *     TcpStartInetModule
 *     UdpStartInetModule
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall InetWakeCreatePortPool(int a1)
{
  KSPIN_LOCK *Pool2; // rax
  KSPIN_LOCK *v3; // rbx

  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'PWnI');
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
