/*
 * XREFs of OpenStateAtom @ 0x18000CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18000D5C0 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateAtom *__fastcall OpenStateAtom(const struct StateContainer *a1, const unsigned __int16 *a2)
{
  struct StateAtom *v2; // rdi
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtom *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v9 = 0LL;
    v4 = StateAtom::Create(a1, a2, &v9);
    if ( v4 >= 0 )
    {
      v2 = v9;
      LOWORD(v4) = 0;
      goto LABEL_4;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x677,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (int)"Create %ws",
      (const char *)a2);
  }
  else
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x672,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL,
      v6);
  }
  Logging::LogApiSetError((char *)L"OpenStateAtom", v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x681,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v7);
LABEL_4:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
