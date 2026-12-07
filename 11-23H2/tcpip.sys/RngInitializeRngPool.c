/*
 * XREFs of RngInitializeRngPool
 * Callers:
 *     IppStartRouteManager
 *     TcpStartPartitionModule
 * Callees:
 *     <none>
 */

char __fastcall RngInitializeRngPool(__int64 a1, unsigned int a2, ULONG a3)
{
  PVOID Pool2; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = a2;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, a3);
  *(_QWORD *)a1 = Pool2;
  if ( Pool2 )
  {
    SystemPrng((__int64)Pool2, a2);
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
