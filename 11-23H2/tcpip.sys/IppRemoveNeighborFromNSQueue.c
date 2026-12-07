/*
 * XREFs of IppRemoveNeighborFromNSQueue
 * Callers:
 *     IppUninitializeNeighbor
 * Callees:
 *     IppDereferenceNeighbor
 */

void __fastcall IppRemoveNeighborFromNSQueue(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx
  KIRQL v4; // bl
  __int64 v5; // r8
  _QWORD *v6; // rax

  v2 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
  v3 = (_QWORD *)(a1 + 120);
  v4 = v2;
  v5 = *(_QWORD *)(a1 + 120);
  if ( v5 != a1 + 120 )
  {
    if ( *(_QWORD **)(v5 + 8) != v3 || (v6 = *(_QWORD **)(a1 + 128), (_QWORD *)*v6 != v3) )
    {
      __fastfail(3u);
    }
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)(a1 + 128) = a1 + 120;
    *v3 = v3;
    IppDereferenceNeighbor(a1);
  }
  KeReleaseSpinLock(&IppNSWorkItemLock, v4);
}
