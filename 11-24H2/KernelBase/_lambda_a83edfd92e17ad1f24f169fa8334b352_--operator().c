/*
 * XREFs of _lambda_a83edfd92e17ad1f24f169fa8334b352_::operator() @ 0x18013DCB4
 * Callers:
 *     CreateStateLock @ 0x18010ECF0 (CreateStateLock.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A8658 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 */

__int64 __fastcall lambda_a83edfd92e17ad1f24f169fa8334b352_::operator()(StateSpace ***a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**a1 )
  {
    v1 = -2147024890;
    v2 = 956LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = StateLock::Create(**a1, a1[1]);
  if ( v1 < 0 )
  {
    v2 = 958LL;
    goto LABEL_3;
  }
  return 0LL;
}
