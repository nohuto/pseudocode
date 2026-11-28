/*
 * XREFs of DuplicateStateContainerHandle @ 0x180090CB0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18011D99C (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180090D04 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateContainer *__fastcall DuplicateStateContainerHandle(StateContainer *a1)
{
  struct StateContainer *v1; // rdi
  int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h]
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateContainer *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v2 = StateContainer::DuplicateObject(a1, &v7);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x52C,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v2,
        (unsigned __int64)"DuplicateObject",
        v5);
      if ( (v2 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x532,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)(unsigned int)v2,
          v4);
    }
    else
    {
      v1 = v7;
      LOWORD(v2) = 0;
    }
  }
  else
  {
    LOWORD(v2) = 6;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x528,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  SetLastError_0((unsigned __int16)v2);
  return v1;
}
