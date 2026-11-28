/*
 * XREFs of OpenState @ 0x18006E220
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006E288 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *OpenState()
{
  int v0; // eax
  unsigned int v1; // ebx
  struct StateSpace *v2; // rdi
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateSpace *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v0 = StateSpace::Create(&v6);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v2 = v6;
    LOWORD(v1) = 0;
  }
  else
  {
    Logging::LogApiSetError((char *)L"OpenState", v0);
    v2 = 0LL;
    if ( (v1 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x3E,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v1,
        v4);
  }
  SetLastError_0((unsigned __int16)v1);
  return v2;
}
