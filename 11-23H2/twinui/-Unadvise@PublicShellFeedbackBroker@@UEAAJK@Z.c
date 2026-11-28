/*
 * XREFs of ?Unadvise@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18025E7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z @ 0x18025EAD0 (-remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::Unadvise(PublicShellFeedbackBroker *this, unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PublicShellFeedbackBroker::remove_CaptureProcessed((PublicShellFeedbackBroker *)((char *)this - 8), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BC,
      (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
