/*
 * XREFs of SetRoamingLastObservedChangeTime @ 0x18014ACF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18014CE3C (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall SetRoamingLastObservedChangeTime(StateSpace *a1, FILETIME *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      v5 = StateSpace::SetRoamingLastObservedChangeTime(a1, a2);
      v2 = v5;
      if ( v5 >= 0 )
      {
        SetLastError_0(0);
        return 1LL;
      }
      v4 = (unsigned int)v5;
      v3 = 1159LL;
    }
    else
    {
      v2 = -2147024809;
      v3 = 1157LL;
      v4 = 2147942487LL;
    }
  }
  else
  {
    v2 = -2147024890;
    v3 = 1156LL;
    v4 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v4);
  Logging::LogApiSetError((char *)L"SetRoamingLastObservedChangeTime", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x48F,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1167LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      v7);
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
