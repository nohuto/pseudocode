/*
 * XREFs of CreateStateLock @ 0x180118C30
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1801184D8 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct _HSTATE_LOCK *__fastcall CreateStateLock(StateSpace *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _HSTATE_LOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a1 )
  {
    v4 = StateLock::Create(a1, &v8);
    v1 = v4;
    if ( v4 >= 0 )
    {
      LOWORD(v1) = 0;
      goto LABEL_8;
    }
    v3 = (unsigned int)v4;
    v2 = 844LL;
  }
  else
  {
    v1 = -2147024890;
    v2 = 842LL;
    v3 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v2,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  Logging::LogApiSetError((char *)L"CreateStateLock", v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      852LL,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v1,
      v6);
LABEL_8:
  SetLastError_0((unsigned __int16)v1);
  return v8;
}
