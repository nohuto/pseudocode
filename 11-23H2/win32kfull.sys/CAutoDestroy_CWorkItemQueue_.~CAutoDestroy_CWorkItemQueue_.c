/*
 * XREFs of ??1?$CAutoDestroy@VCWorkItemQueue@@@@QEAA@XZ
 * Callers:
 *     ?UmfdCallSessionInitialize@@YAJXZ
 * Callees:
 *     ?Destroy@CWorkItemQueue@@SAXQEAV1@@Z
 */

void __fastcall CAutoDestroy<CWorkItemQueue>::~CAutoDestroy<CWorkItemQueue>(_SLIST_HEADER **a1)
{
  _SLIST_HEADER *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CWorkItemQueue::Destroy(v1);
  }
}
