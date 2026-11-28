/*
 * XREFs of CloseStateContainer @ 0x180032D20
 * Callers:
 *     ??1AutoHandleContainer@State@@QEAA@XZ @ 0x18014D0F0 (--1AutoHandleContainer@State@@QEAA@XZ.c)
 *     ??1Container@WalkStructuredState@@QEAA@XZ @ 0x18014D110 (--1Container@WalkStructuredState@@QEAA@XZ.c)
 *     _lambda_e1223ddafb89013a0364618988eda786_::operator() @ 0x18014D158 (_lambda_e1223ddafb89013a0364618988eda786_--operator().c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x18014DBA0 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

__int64 __fastcall CloseStateContainer(HKEY *P)
{
  HKEY v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( P )
  {
    v2 = *P;
    if ( v2 )
      RegCloseKey(v2);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x560,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    Logging::LogApiSetError((char *)L"CloseStateContainer", -2147024890);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x56A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
    SetLastError_0(6u);
    return 0LL;
  }
}
