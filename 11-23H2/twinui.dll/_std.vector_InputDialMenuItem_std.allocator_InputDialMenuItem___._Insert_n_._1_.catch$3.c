/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  std::vector<InputDialMenuItem>::_Destroy(
    a1,
    (InputDialMenuItem *)(*(_QWORD *)(a2 + 368) + 168LL),
    (InputDialMenuItem *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL) + 168LL));
  throw;
}
