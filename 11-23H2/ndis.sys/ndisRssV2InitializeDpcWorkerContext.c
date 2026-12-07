/*
 * XREFs of ?ndisRssV2InitializeDpcWorkerContext@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_NDIS_RSS_DPC_WORKER_CONTEXT@@@Z
 * Callers:
 *     ?ndisRssV2Initialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisRssV2InitializeDpcWorkerContext(PVOID DeferredContext, _KDPC **a2)
{
  unsigned int v2; // ebx
  _KDPC *Pool2; // rax
  _KDPC *v6; // rdi

  v2 = 0;
  *a2 = 0LL;
  Pool2 = (_KDPC *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xC88uLL, 'srDN');
  v6 = Pool2;
  if ( Pool2 )
  {
    KeInitializeDpc(Pool2, ndisEmulateRSSv1Dpc, DeferredContext);
    KeSetImportanceDpc(v6, MediumHighImportance);
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
