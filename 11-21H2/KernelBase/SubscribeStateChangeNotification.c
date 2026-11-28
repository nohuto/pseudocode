/*
 * XREFs of SubscribeStateChangeNotification @ 0x18007F9E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z @ 0x18007FA20 (-Subscribe@StateChangeNotification@@QEAAJP6AXPEAX@Z0@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SubscribeStateChangeNotification(void *a1, void (*a2)(void *), void *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v5 = 1103LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    goto LABEL_9;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v5 = 1104LL;
    goto LABEL_7;
  }
  v3 = StateChangeNotification::Subscribe(a1, a2, a3);
  if ( (v3 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x454,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    (unsigned __int64)"Subscribe",
    v7);
LABEL_9:
  Logging::LogApiSetError((char *)L"SubscribeStateChangeNotification", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x45C,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x45C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v6);
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
