/*
 * XREFs of OpenStateExplicit @ 0x18001B780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001B7FC (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicit(void *a1, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  struct StateSpace *v4; // rdi
  unsigned __int16 v5; // cx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v10; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 == (void *)-1LL )
  {
    v3 = -2147024890;
    v7 = 80LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v7 = 81LL;
    goto LABEL_10;
  }
  v10 = 0LL;
  v3 = StateSpace::Create(a1, a2, &v10);
  if ( (v3 & 0x80000000) == 0 )
  {
    v4 = v10;
    v5 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x56,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    (unsigned __int64)"Create %ws",
    (const char *)a2);
LABEL_6:
  Logging::LogApiSetError((char *)L"OpenStateExplicit", v3);
  v4 = 0LL;
  v5 = v3;
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x60,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v8);
LABEL_5:
  SetLastError_0(v5);
  return v4;
}
