/*
 * XREFs of _std::_Uninit_move_PendingQueuedEvent___PendingQueuedEvent___std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_move_PendingQueuedEvent___PendingQueuedEvent___std::allocator_PendingQueuedEvent__PendingQueuedEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  PendingQueuedEvent *i; // rbx

  for ( i = *(PendingQueuedEvent **)(a2 + 72);
        i != *(PendingQueuedEvent **)(a2 + 64);
        i = (PendingQueuedEvent *)((char *)i + 24) )
  {
    PendingQueuedEvent::~PendingQueuedEvent(i);
  }
  throw;
}
