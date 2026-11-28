/*
 * XREFs of RegisterStateChangeNotification @ 0x180119350
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011B3C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 */

__int64 __fastcall RegisterStateChangeNotification(struct StateSpace *a1, char *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int v5; // [rsp+20h] [rbp-18h]
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 979LL;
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
    v3 = 980LL;
    goto LABEL_3;
  }
  v2 = StateChangeNotification::Register(a1, a2);
  if ( (v2 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x3D7,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2,
    (unsigned __int64)"Register",
    v6);
LABEL_8:
  Logging::LogApiSetError((char *)L"RegisterStateChangeNotification", v2);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x3DF,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      991LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      v5);
  SetLastError_0((unsigned __int16)v2);
  return 0LL;
}
