/*
 * XREFs of OpenStateExplicitForUserSid @ 0x1800192A0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180019308 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *__fastcall OpenStateExplicitForUserSid(void *a1, const unsigned __int16 *a2)
{
  struct StateSpace *v2; // rsi
  int v4; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateSpace *v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( !a1 )
  {
    v6 = 115LL;
LABEL_8:
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    v6 = 116LL;
    goto LABEL_8;
  }
  v9 = 0LL;
  v4 = StateSpace::CreateWithSid(a1, a2, &v9);
  if ( v4 >= 0 )
  {
    v2 = v9;
    LOWORD(v4) = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x79,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v4,
    (unsigned __int64)"CreateWithSid %ws",
    (const char *)a2);
LABEL_10:
  Logging::LogApiSetError((char *)L"OpenStateExplicitForUserSid", v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x83,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      v7);
LABEL_5:
  SetLastError_0((unsigned __int16)v4);
  return v2;
}
