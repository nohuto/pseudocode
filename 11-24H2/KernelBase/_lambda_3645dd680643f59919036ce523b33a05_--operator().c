/*
 * XREFs of _lambda_3645dd680643f59919036ce523b33a05_::operator() @ 0x18013CEE0
 * Callers:
 *     RegisterStateChangeNotification @ 0x180103CF0 (RegisterStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180115CA4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 */

__int64 __fastcall lambda_3645dd680643f59919036ce523b33a05_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  char *v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1098LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v4 = **(char ***)(a1 + 8);
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 1099LL;
    goto LABEL_3;
  }
  v1 = StateChangeNotification::Register(**(const char ****)a1, v4);
  if ( v1 < 0 )
  {
    v2 = 1101LL;
    goto LABEL_3;
  }
  return 0LL;
}
