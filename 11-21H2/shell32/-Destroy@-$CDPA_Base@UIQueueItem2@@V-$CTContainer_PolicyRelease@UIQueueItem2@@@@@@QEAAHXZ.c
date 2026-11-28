/*
 * XREFs of ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ @ 0x1804B97FC
 * Callers:
 *     ??1?$CDPARelease@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAA@XZ @ 0x1804B9294 (--1-$CDPARelease@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAA@XZ.c)
 *     ??1CTaskLock@@MEAA@XZ @ 0x1804B9504 (--1CTaskLock@@MEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
