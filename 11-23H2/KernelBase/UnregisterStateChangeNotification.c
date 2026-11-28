/*
 * XREFs of UnregisterStateChangeNotification @ 0x1800A9F30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UnregisterStateChangeNotification(struct StateSpace *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v1 = StateChangeNotification::Unregister(a1);
    v2 = v1;
    if ( v1 >= 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    v5 = (unsigned int)v1;
    v4 = 995LL;
  }
  else
  {
    v2 = -2147024890;
    v4 = 994LL;
    v5 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5);
  Logging::LogApiSetError((char *)L"UnregisterStateChangeNotification", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x3EB,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3EB,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      v6);
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
