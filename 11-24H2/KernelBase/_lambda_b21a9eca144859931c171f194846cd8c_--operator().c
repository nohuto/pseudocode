/*
 * XREFs of _lambda_b21a9eca144859931c171f194846cd8c_::operator() @ 0x18013DE98
 * Callers:
 *     CloseState @ 0x1800F4EF0 (CloseState.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800E6EE8 (--_GStateSpace@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall lambda_b21a9eca144859931c171f194846cd8c_::operator()(StateSpace ***a1)
{
  StateSpace *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( v1 )
  {
    StateSpace::`scalar deleting destructor'(v1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
