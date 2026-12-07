/*
 * XREFs of UMPDCachedResourceCleanupWrap
 * Callers:
 *     <none>
 * Callees:
 *     ?Close@PROXYPORT@@QEAAXXZ
 *     ?DestroyUMPDHeap@@YAXPEAU_UMPDHEAP@@@Z
 */

void __fastcall UMPDCachedResourceCleanupWrap(__int64 a1)
{
  struct _UMPDHEAP *v2; // rcx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(struct _UMPDHEAP **)(a1 + 56);
  if ( v2 )
  {
    DestroyUMPDHeap(v2);
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 64) )
  {
    v3 = *(void **)(a1 + 64);
    PROXYPORT::Close(&v3);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
}
