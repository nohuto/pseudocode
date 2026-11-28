/*
 * XREFs of AcquireStateLock @ 0x1800A9450
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800A953C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18014A374 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AcquireStateLock(StateLock *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  DWORD v5; // ecx
  int v7; // [rsp+20h] [rbp-28h]
  char *v8; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_8:
    Logging::LogApiSetError((char *)L"AcquireStateLock", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x38D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x38D,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v7);
    v5 = (unsigned __int16)v4;
    goto LABEL_4;
  }
  v4 = StateLock::Acquire(a1, a2, a3);
  if ( v4 == -2147024894 )
  {
    v5 = 2;
LABEL_4:
    SetLastError_0(v5);
    return 0LL;
  }
  if ( (v4 & 0x80000000) != 0 )
  {
    LODWORD(v8) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x379,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      (unsigned __int64)"Acquire %u timeout %u",
      v8);
    if ( v4 == -2144272384 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x388,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)0x80310000LL,
        v7);
      v4 = -2147023537;
    }
    goto LABEL_8;
  }
  SetLastError_0(0);
  return 1LL;
}
