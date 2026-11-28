/*
 * XREFs of _lambda_dbced4c15dafe7052edd556e69d9a153_::operator() @ 0x18013E28C
 * Callers:
 *     SubscribeStateChangeNotification @ 0x180105E90 (SubscribeStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x180107818 (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 */

__int64 __fastcall lambda_dbced4c15dafe7052edd556e69d9a153_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  void (*v4)(void *); // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1225LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = **(void (***)(void *))(a1 + 8);
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 1226LL;
    goto LABEL_3;
  }
  v1 = StateChangeNotification::Subscribe(**(struct _WNF_STATE_NAME ***)a1, v4, **(struct _WNF_STATE_NAME **)(a1 + 16));
  if ( v1 < 0 )
  {
    v2 = 1228LL;
    goto LABEL_3;
  }
  return 0LL;
}
