/*
 * XREFs of _CMNLock_Create_::_1_::dtor$2 @ 0x1806873A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMNLock_Create_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::~CDPARelease<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>((_QWORD *)(*(_QWORD *)(a2 + 56) + 88LL));
}
