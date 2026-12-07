/*
 * XREFs of MiStopPageAccessor
 * Callers:
 *     MiDecrementHugeContext
 *     MiInitializeNewUltraHugeContext
 *     MiPageListCollision
 * Callees:
 *     MiLocatePageCollisionNodeByPfn
 *     MiSwizzleInvalidPte
 */

_QWORD *__fastcall MiStopPageAccessor(__int64 a1, int a2)
{
  __int64 v3; // rdi
  _QWORD *PageCollisionNodeByPfn; // r8

  if ( a2 )
  {
    v3 = 0LL;
    PageCollisionNodeByPfn = MiLocatePageCollisionNodeByPfn((ULONG_PTR *)a1);
    *(_QWORD *)a1 &= ~0x800000000000000uLL;
  }
  else
  {
    v3 = a1;
    *(_BYTE *)(a1 + 34) &= ~8u;
    PageCollisionNodeByPfn = *(_QWORD **)(a1 + 16);
  }
  PageCollisionNodeByPfn[3] = 0LL;
  *((_BYTE *)PageCollisionNodeByPfn + 70) = 1;
  if ( v3 )
  {
    *(_QWORD *)(v3 + 16) = MiSwizzleInvalidPte(128LL);
  }
  return PageCollisionNodeByPfn;
}
