/*
 * XREFs of _std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1StoredMessage@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_move_StoredMessage___StoredMessage___std::allocator_StoredMessage__StoredMessage__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  HSTRING *i; // rbx

  for ( i = *(HSTRING **)(a2 + 72); i != *(HSTRING **)(a2 + 64); i += 5 )
  {
    StoredMessage::~StoredMessage(i);
  }
  throw;
}
