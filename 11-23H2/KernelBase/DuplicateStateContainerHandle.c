/*
 * XREFs of DuplicateStateContainerHandle @ 0x180067DD0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x18014D5C8 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180067E24 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateContainer *__fastcall DuplicateStateContainerHandle(StateContainer *a1)
{
  struct StateContainer *v1; // rdi
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateContainer *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v2 = StateContainer::DuplicateObject(a1, &v7);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x515,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v2);
      if ( (v3 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x51B,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v3,
          v5);
    }
    else
    {
      v1 = v7;
      LOWORD(v3) = 0;
    }
  }
  else
  {
    LOWORD(v3) = 6;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x512,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
  }
  SetLastError_0((unsigned __int16)v3);
  return v1;
}
