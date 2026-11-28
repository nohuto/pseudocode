/*
 * XREFs of CreateStateLock @ 0x1800A91D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A9218 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct _HSTATE_LOCK *__fastcall CreateStateLock(void *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _HSTATE_LOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( a1 )
  {
    v1 = StateLock::Create(a1, &v8);
    v2 = v1;
    if ( v1 >= 0 )
    {
      LOWORD(v2) = 0;
      goto LABEL_4;
    }
    v5 = (unsigned int)v1;
    v4 = 839LL;
  }
  else
  {
    v2 = -2147024890;
    v4 = 837LL;
    v5 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5);
  Logging::LogApiSetError((char *)L"CreateStateLock", v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x34F,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2,
      v6);
LABEL_4:
  SetLastError_0((unsigned __int16)v2);
  return v8;
}
