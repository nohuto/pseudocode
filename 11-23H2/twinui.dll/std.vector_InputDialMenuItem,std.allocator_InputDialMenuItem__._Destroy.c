/*
 * XREFs of ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z
 * Callers:
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch$0
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 */

void __fastcall std::vector<InputDialMenuItem>::_Destroy(__int64 a1, InputDialMenuItem *a2, InputDialMenuItem *a3)
{
  InputDialMenuItem *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      InputDialMenuItem::~InputDialMenuItem(v4);
      v4 = (InputDialMenuItem *)((char *)v4 + 168);
    }
    while ( v4 != a3 );
  }
}
