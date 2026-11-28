/*
 * XREFs of RngInitializeRngPool @ 0x1C00B9F68
 * Callers:
 *     IppStartRouteManager @ 0x1C00B9370 (IppStartRouteManager.c)
 *     TcpStartPartitionModule @ 0x1C00B9B70 (TcpStartPartitionModule.c)
 * Callees:
 *     <none>
 */

char __fastcall RngInitializeRngPool(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 Pool2; // rax

  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 16));
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = a2;
  Pool2 = ExAllocatePool2(64LL, a2, a3);
  *(_QWORD *)a1 = Pool2;
  if ( Pool2 )
  {
    SystemPrng(Pool2, a2);
    LOBYTE(Pool2) = 1;
  }
  return Pool2;
}
