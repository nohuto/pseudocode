/*
 * XREFs of WriteStateAtomValue @ 0x1800A48B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180073838 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingInAtomStart@Logging@@SAJXZ @ 0x1800A4938 (-LogWriteSettingInAtomStart@Logging@@SAJXZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED54 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18013C72C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x18013C798 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___ @ 0x18013C844 (wil--details--lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___--_lambda_call__lambda_f87a.c)
 *     _lambda_77bd485fc79900291150c2bd45a8d27c_::operator() @ 0x18013D534 (_lambda_77bd485fc79900291150c2bd45a8d27c_--operator().c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v7; // ecx
  int v8; // [rsp+20h] [rbp-48h]
  int v9; // [rsp+20h] [rbp-48h]
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  char v11; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF
  int v15; // [rsp+90h] [rbp+28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  v15 = a3;
  v14 = a2;
  v13 = a1;
  Logging::LogWriteSettingInAtomStart();
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v10);
  v3 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
         (unsigned int)&v11,
         (unsigned int)&v13,
         (unsigned int)&v15,
         (unsigned int)va,
         (__int64)va1,
         (__int64)&v14);
  v4 = lambda_77bd485fc79900291150c2bd45a8d27c_::operator()(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    Logging::LogApiSetError((char *)L"WriteStateAtomValue", v4);
    if ( v5 == -2147024735 )
    {
      v7 = 161;
    }
    else
    {
      Logging::LogWriteSettingError(v5);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x7A6,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5,
        v8);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x7A6,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v5,
          v9);
      v7 = (unsigned __int16)v5;
    }
    SetLastError_0(v7);
    wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___(v10);
    return 0LL;
  }
  else
  {
    SetLastError_0(0);
    wil::details::lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___::_lambda_call__lambda_f87a3ea7458f3f252b1abcfd1f69d654___(v10);
    return 1LL;
  }
}
