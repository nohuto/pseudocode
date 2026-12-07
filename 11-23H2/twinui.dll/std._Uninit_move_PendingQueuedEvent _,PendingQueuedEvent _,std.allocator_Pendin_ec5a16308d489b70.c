/*
 * XREFs of ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 * Callers:
 *     ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z
 */

_QWORD *__fastcall std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *i; // r11
  __int64 v6; // r10
  __int64 v7; // r11

  for ( i = a1; i != a2; i = (_QWORD *)(v7 + 24) )
  {
    PendingQueuedEvent::PendingQueuedEvent(a3, i);
    a3 = (_QWORD *)(v6 + 24);
  }
  return a3;
}
