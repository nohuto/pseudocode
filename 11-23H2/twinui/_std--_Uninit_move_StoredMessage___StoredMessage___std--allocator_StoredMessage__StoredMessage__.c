/*
 * XREFs of _std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch$1 @ 0x1803C8F02
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 *     ??1StoredMessage@@QEAA@XZ @ 0x1803C9068 (--1StoredMessage@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  StoredMessage *i; // rbx

  for ( i = *(StoredMessage **)(a2 + 72); i != *(StoredMessage **)(a2 + 64); i = (StoredMessage *)((char *)i + 40) )
    StoredMessage::~StoredMessage(i);
  throw;
}
