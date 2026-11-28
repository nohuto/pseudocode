/*
 * XREFs of CAsyncCallbackWithLambda__lambda_f048fd8275f8a0ecc9aef9edc298125e___::Invoke @ 0x180204FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093714 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_f048fd8275f8a0ecc9aef9edc298125e___::Invoke(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(*(EnterpriseChromeServiceProvider **)(a1 + 48));
  v2 = v1;
  if ( v1 >= 0 )
    return 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
