/*
 * XREFs of ??1?$CDPARelease@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAA@XZ
 * Callers:
 *     _CMNLock_Create_::_1_::dtor$2
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ
 */

BOOL __fastcall CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::~CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>(
        struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(a1);
  }
  return result;
}
