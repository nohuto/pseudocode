/*
 * XREFs of OpenStateExplicitForUserSidString @ 0x180083B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001B918 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSidString(const unsigned __int16 *a1, char *a2)
{
  int v3; // ebx
  struct StateSpace *v4; // rdi
  unsigned __int16 v5; // cx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( !a1 )
  {
    v7 = 148LL;
LABEL_10:
    v3 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v7 = 149LL;
    goto LABEL_10;
  }
  v10 = 0LL;
  v3 = StateSpace::Create(a1, a2, &v10);
  if ( v3 >= 0 )
  {
    v4 = v10;
    v5 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x9A,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v3,
    (unsigned __int64)"Create %ws",
    a2);
LABEL_6:
  Logging::LogApiSetError((char *)L"OpenStateExplicitForUserSidString", v3);
  v4 = 0LL;
  v5 = v3;
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xA4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      v8);
LABEL_5:
  SetLastError_0(v5);
  return v4;
}
