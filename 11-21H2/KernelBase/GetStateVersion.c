/*
 * XREFs of GetStateVersion @ 0x1801190D0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18011CD7C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *a1, unsigned int *a2, int *a3)
{
  unsigned int StateVersion; // ebx
  int v5; // [rsp+20h] [rbp-18h]
  const char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    StateVersion = StateSpace::GetStateVersion(a1, a2, a3);
    if ( (StateVersion & 0x80000000) == 0 )
    {
      SetLastError_0(0);
      return 1LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateVersion,
      (unsigned __int64)"GetStateVersion",
      v6);
  }
  else
  {
    StateVersion = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  Logging::LogApiSetError((char *)L"GetStateVersion", StateVersion);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xD8,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)StateVersion);
  if ( (StateVersion & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      216LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateVersion,
      v5);
  SetLastError_0((unsigned __int16)StateVersion);
  return 0LL;
}
