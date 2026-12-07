/*
 * XREFs of _CMNLock_Create_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPARelease@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QEAA@XZ
 */

BOOL __fastcall CMNLock_Create_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::~CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>((struct _DPA **)(*(_QWORD *)(a2 + 56) + 88LL));
}
