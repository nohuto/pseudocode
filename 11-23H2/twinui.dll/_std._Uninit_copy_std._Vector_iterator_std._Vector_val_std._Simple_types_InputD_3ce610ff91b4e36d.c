/*
 * XREFs of _std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem______InputDialMenuItem___std::allocator_InputDialMenuItem____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 72);
        i != *(InputDialMenuItem **)(a2 + 64);
        i = (InputDialMenuItem *)((char *)i + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  throw;
}
