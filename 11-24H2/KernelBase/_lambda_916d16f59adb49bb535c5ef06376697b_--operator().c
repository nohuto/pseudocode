/*
 * XREFs of _lambda_916d16f59adb49bb535c5ef06376697b_::operator() @ 0x18013D9EC
 * Callers:
 *     RegisterStateLock @ 0x18013F570 (RegisterStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180112248 (-Register@StateLock@@SAJPEAX@Z.c)
 */

__int64 __fastcall lambda_916d16f59adb49bb535c5ef06376697b_::operator()(StateSpace ***a1)
{
  StateSpace *v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 910LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = StateLock::Register(v1);
  if ( v2 < 0 )
  {
    v3 = 912LL;
    goto LABEL_3;
  }
  return 0LL;
}
