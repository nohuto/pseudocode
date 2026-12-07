/*
 * XREFs of ??1?$CAutoDestroy@VCMultipleConsumerWorkQueue@@@@QEAA@XZ
 * Callers:
 *     ?UmfdCallSessionInitialize@@YAJXZ
 * Callees:
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 */

void __fastcall CAutoDestroy<CMultipleConsumerWorkQueue>::~CAutoDestroy<CMultipleConsumerWorkQueue>(
        _SLIST_HEADER ***a1)
{
  _SLIST_HEADER **v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    CMultipleConsumerWorkQueue::Destroy(v1);
  }
}
