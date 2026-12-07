/*
 * XREFs of ?vUMPDCachedResourceCleanup@@YAXPEAU_W32THREAD@@@Z
 * Callers:
 *     ?UMPDDrvDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 * Callees:
 *     ?Close@PROXYPORT@@QEAAXXZ
 *     ?DestroyUMPDHeap@@YAXPEAU_UMPDHEAP@@@Z
 */

void __fastcall vUMPDCachedResourceCleanup(struct _W32THREAD *a1)
{
  struct _UMPDHEAP *v2; // rcx
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct _UMPDHEAP *)*((_QWORD *)a1 + 7);
  if ( v2 )
  {
    DestroyUMPDHeap(v2);
    *((_QWORD *)a1 + 7) = 0LL;
  }
  if ( *((_QWORD *)a1 + 8) )
  {
    v3 = (void *)*((_QWORD *)a1 + 8);
    PROXYPORT::Close(&v3);
    *((_QWORD *)a1 + 8) = 0LL;
  }
}
