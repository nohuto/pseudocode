/*
 * XREFs of CcInitializeQuickLWSThreadItem
 * Callers:
 *     CcInitializePrivateVolumeCacheMap
 * Callees:
 *     ExpAllocatePoolWithTagFromNode
 *     KeBugCheckEx
 */

char __fastcall CcInitializeQuickLWSThreadItem(_QWORD *a1)
{
  __int64 v1; // rsi
  char v2; // bl
  _DWORD *PoolWithTagFromNode; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rdx

  v1 = a1[8];
  v2 = 0;
  if ( !v1 )
  {
    KeBugCheckEx(0x34u, 0xD06uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  PoolWithTagFromNode = ExpAllocatePoolWithTagFromNode(
                          0x200u,
                          0x50uLL,
                          0x71576343u,
                          *(_DWORD *)(v1 + 24) | 0x80000000,
                          0);
  v5 = PoolWithTagFromNode;
  if ( PoolWithTagFromNode )
  {
    PoolWithTagFromNode[8] = 6;
    v6 = a1[4];
    v5[9] = -1;
    *((_QWORD *)v5 + 7) = v6;
    *((_QWORD *)v5 + 8) = a1;
    *((_QWORD *)v5 + 9) = v1;
    v5[10] = 0;
    *((_QWORD *)v5 + 2) = CcQuickLazyWriteScanForVolume;
    *((_QWORD *)v5 + 3) = v5;
    *(_QWORD *)v5 = 0LL;
    v7 = (_QWORD *)a1[194];
    if ( (_QWORD *)*v7 != a1 + 193 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v5 = a1 + 193;
    v2 = 1;
    *((_QWORD *)v5 + 1) = v7;
    *v7 = v5;
    a1[194] = v5;
  }
  return v2;
}
