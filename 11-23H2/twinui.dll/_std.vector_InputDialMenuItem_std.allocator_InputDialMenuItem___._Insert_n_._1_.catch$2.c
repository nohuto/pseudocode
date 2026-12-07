/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  int v2; // r14d
  __int64 v3; // rbx
  __int64 v4; // rsi
  InputDialMenuItem *v5; // rdi
  InputDialMenuItem *v6; // r15

  v2 = *(_DWORD *)(a2 + 48);
  v3 = *(_QWORD *)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 56);
  if ( v2 > 1 )
  {
    v5 = *(InputDialMenuItem **)(a2 + 64);
    v6 = (InputDialMenuItem *)(v3 + 168 * v4);
    if ( (InputDialMenuItem *)v3 != v6 )
    {
      do
      {
        InputDialMenuItem::~InputDialMenuItem(v5);
        v5 = (InputDialMenuItem *)((char *)v5 + 168);
      }
      while ( v5 != v6 );
    }
  }
  if ( v2 > 0 )
  {
    std::vector<InputDialMenuItem>::_Destroy(
      a1,
      (InputDialMenuItem *)(v3 + 168 * v4),
      (InputDialMenuItem *)(v3 + 168 * (v4 + 1)));
  }
  operator delete(v3);
  throw;
}
