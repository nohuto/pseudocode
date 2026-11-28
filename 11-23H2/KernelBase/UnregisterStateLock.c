/*
 * XREFs of UnregisterStateLock @ 0x1800A90A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z @ 0x1800A9168 (-Close@StateLock@@SAJPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x1800A9218 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800A953C (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ??1?$lambda_call@V_lambda_0c0772d7404248102fe597848284555b_@@@details@wil@@QEAA@XZ @ 0x180149C34 (--1-$lambda_call@V_lambda_0c0772d7404248102fe597848284555b_@@@details@wil@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UnregisterStateLock(void *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rdx
  char *v7; // rcx
  int v8; // [rsp+20h] [rbp-28h]
  char *v9; // [rsp+28h] [rbp-20h]
  PVOID *p_P; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PVOID P; // [rsp+60h] [rbp+18h] BYREF

  if ( a1 )
  {
    v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x4E,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)v3,
        (unsigned __int64)"Create",
        v9);
    }
    else
    {
      v4 = P;
      p_P = &P;
      v11 = 1;
      v3 = StateLock::Acquire((StateLock *)P, 3u, a2);
      if ( v3 == -2147024894 )
      {
        wil::details::lambda_call<_lambda_0c0772d7404248102fe597848284555b_>::~lambda_call<_lambda_0c0772d7404248102fe597848284555b_>(&p_P);
LABEL_5:
        SetLastError_0(0);
        return 1LL;
      }
      if ( (v3 & 0x80000000) == 0 )
      {
        v7 = (char *)v4[1];
        if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v7);
        v4[1] = 0LL;
        StateLock::Close(P);
        goto LABEL_5;
      }
      LODWORD(v9) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x5B,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)v3,
        (unsigned __int64)"Acquire %u",
        v9);
      wil::details::lambda_call<_lambda_0c0772d7404248102fe597848284555b_>::~lambda_call<_lambda_0c0772d7404248102fe597848284555b_>(&p_P);
    }
    v6 = 815LL;
  }
  else
  {
    v3 = -2147024890;
    v6 = 814LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  Logging::LogApiSetError((char *)L"UnregisterStateLock", v3);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x337,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x337,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v8);
  SetLastError_0((unsigned __int16)v3);
  return 0LL;
}
