/*
 * XREFs of ??0DXGPROCESSVIDMMLOCK@@QEAA@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

DXGPROCESSVIDMMLOCK *__fastcall DXGPROCESSVIDMMLOCK::DXGPROCESSVIDMMLOCK(
        DXGPROCESSVIDMMLOCK *this,
        struct DXGPROCESS *a2)
{
  *(_QWORD *)this = a2;
  if ( a2 )
  {
    if ( *((struct _KTHREAD **)a2 + 24) == KeGetCurrentThread() )
    {
      *(_QWORD *)this = 0LL;
    }
    else
    {
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)a2 + 23);
    }
  }
  return this;
}
