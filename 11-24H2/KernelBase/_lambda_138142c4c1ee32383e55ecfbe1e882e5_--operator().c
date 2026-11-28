/*
 * XREFs of _lambda_138142c4c1ee32383e55ecfbe1e882e5_::operator() @ 0x18013CA0C
 * Callers:
 *     UnregisterStateChangeNotification @ 0x18013F8B0 (UnregisterStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404C8 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 */

__int64 __fastcall lambda_138142c4c1ee32383e55ecfbe1e882e5_::operator()(struct StateSpace ***a1)
{
  struct StateSpace *v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1121LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = StateChangeNotification::Unregister(v1);
  if ( v2 < 0 )
  {
    v3 = 1122LL;
    goto LABEL_3;
  }
  return 0LL;
}
