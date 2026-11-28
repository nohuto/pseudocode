/*
 * XREFs of CheckIfStateChangeNotificationExists @ 0x1800AB270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x1800AB2B0 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CheckIfStateChangeNotificationExists(struct StateSpace *a1, int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = StateChangeNotification::CheckIfExists(a1, a2);
      v3 = v2;
      if ( v2 >= 0 )
      {
        SetLastError_0(0);
        return 1LL;
      }
      v6 = (unsigned int)v2;
      v5 = 950LL;
    }
    else
    {
      v3 = -2147024809;
      v5 = 948LL;
      v6 = 2147942487LL;
    }
  }
  else
  {
    v3 = -2147024890;
    v5 = 947LL;
    v6 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v6);
  Logging::LogApiSetError((char *)L"CheckIfStateChangeNotificationExists", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x3BE,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x3BE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v7);
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
