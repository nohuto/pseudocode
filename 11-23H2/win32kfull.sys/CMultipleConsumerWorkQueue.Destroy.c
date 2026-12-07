/*
 * XREFs of ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 * Callers:
 *     ??1?$CAutoDestroy@VCMultipleConsumerWorkQueue@@@@QEAA@XZ
 *     ?UmfdCallSessionInitialize@@YAJXZ
 *     ?UmfdCallSessionUninitialize@@YAXXZ
 * Callees:
 *     ?Destroy@CEventPool@@SAXQEAV1@@Z
 *     ?Destroy@CWorkItemQueue@@SAXQEAV1@@Z
 */

void __fastcall CMultipleConsumerWorkQueue::Destroy(_SLIST_HEADER **pv)
{
  _SLIST_HEADER *v2; // rcx
  _SLIST_HEADER *v3; // rcx

  v2 = *pv;
  if ( v2 )
  {
    CWorkItemQueue::Destroy(v2);
  }
  v3 = pv[1];
  if ( v3 )
  {
    CEventPool::Destroy(v3);
  }
  EngFreeMem(pv);
}
