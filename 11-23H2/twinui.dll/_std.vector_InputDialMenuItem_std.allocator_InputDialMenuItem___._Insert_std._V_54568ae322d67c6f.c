/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::vector<InputDialMenuItem>::_Destroy(a1, *(InputDialMenuItem **)(a2 + 120), *(InputDialMenuItem **)(a2 + 112));
  operator delete(*(_QWORD *)(a2 + 120));
  throw;
}
