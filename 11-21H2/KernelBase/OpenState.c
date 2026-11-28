/*
 * XREFs of OpenState @ 0x180007840
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800078CC (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *OpenState()
{
  int v0; // ebx
  struct StateSpace *v1; // rdi
  int v3; // [rsp+20h] [rbp-18h]
  const char *v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  v0 = StateSpace::Create(&v6);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x35,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v0,
      (int)"Create",
      v4);
    Logging::LogApiSetError((char *)L"OpenState", v0);
    v1 = 0LL;
    if ( (v0 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3F,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v0,
        v3);
  }
  else
  {
    v1 = v6;
    LOWORD(v0) = 0;
  }
  SetLastError_0((unsigned __int16)v0);
  return v1;
}
