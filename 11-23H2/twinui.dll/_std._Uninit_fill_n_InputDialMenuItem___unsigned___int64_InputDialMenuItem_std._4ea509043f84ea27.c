/*
 * XREFs of _std::_Uninit_fill_n_InputDialMenuItem___unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_fill_n_InputDialMenuItem___unsigned___int64_InputDialMenuItem_std::allocator_InputDialMenuItem__InputDialMenuItem__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  InputDialMenuItem *i; // rbx

  for ( i = *(InputDialMenuItem **)(a2 + 72);
        i != *(InputDialMenuItem **)(a2 + 48);
        i = (InputDialMenuItem *)((char *)i + 168) )
  {
    InputDialMenuItem::~InputDialMenuItem(i);
  }
  throw;
}
