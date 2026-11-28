/*
 * XREFs of ResetState @ 0x18014ABD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18014CB58 (-ResetState@StateSpace@@QEAAJXZ.c)
 */

__int64 __fastcall ResetState(StateSpace *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v4 = StateSpace::ResetState(a1);
    v1 = v4;
    if ( v4 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    v3 = (unsigned int)v4;
    v2 = 380LL;
  }
  else
  {
    v1 = -2147024890;
    v2 = 379LL;
    v3 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v2,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  Logging::LogApiSetError((char *)L"ResetState", v1);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x184,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      388LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v1,
      v6);
  SetLastError_0((unsigned __int16)v1);
  return 0LL;
}
