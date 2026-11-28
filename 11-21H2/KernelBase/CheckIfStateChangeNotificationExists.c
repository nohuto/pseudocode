/*
 * XREFs of CheckIfStateChangeNotificationExists @ 0x1801188F0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x18011ACA8 (-CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z.c)
 */

__int64 __fastcall CheckIfStateChangeNotificationExists(struct StateSpace *a1, int *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v5; // [rsp+20h] [rbp-18h]
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 954LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    goto LABEL_8;
  }
  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 955LL;
    goto LABEL_3;
  }
  v2 = StateChangeNotification::CheckIfExists(a1, a2);
  if ( (v2 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x3BE,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2,
    (unsigned __int64)"CheckIfExists",
    v6);
LABEL_8:
  Logging::LogApiSetError((char *)L"CheckIfStateChangeNotificationExists", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x3C6,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      966LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      v5);
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
