/*
 * XREFs of _lambda_96aa9f1a3f09481732375206f78bc76a_::operator() @ 0x18013DA40
 * Callers:
 *     ReleaseStateLock @ 0x180113650 (ReleaseStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@StateLock@@QEAAJXZ @ 0x180112674 (-Release@StateLock@@QEAAJXZ.c)
 */

__int64 __fastcall lambda_96aa9f1a3f09481732375206f78bc76a_::operator()(StateLock ***a1)
{
  StateLock *v1; // rcx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1051LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = StateLock::Release(v1);
  if ( v2 < 0 )
  {
    v3 = 1052LL;
    goto LABEL_3;
  }
  return 0LL;
}
