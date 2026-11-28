/*
 * XREFs of ??1?$CDPARelease@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAA@XZ @ 0x1805675BC
 * Callers:
 *     _CMNLock_Create_::_1_::dtor$2 @ 0x1806873A9 (_CMNLock_Create_--_1_--dtor$2.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ @ 0x180567B1C (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::~CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy();
  return result;
}
