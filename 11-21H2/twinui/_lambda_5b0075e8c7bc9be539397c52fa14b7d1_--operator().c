/*
 * XREFs of _lambda_5b0075e8c7bc9be539397c52fa14b7d1_::operator() @ 0x1800B59BC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___::_ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___ @ 0x1800B599C (wil--details--ScopeExitFn__lambda_5b0075e8c7bc9be539397c52fa14b7d1___--_ScopeExitFn__lambda_5b00.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18023FAA0 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_5b0075e8c7bc9be539397c52fa14b7d1_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 280LL);
  if ( (v2 & 0x10) != 0 && *(_QWORD *)(v1 + 96) && a1[8] )
  {
    v3 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 288, v2, (v1 + 8) & -(__int64)(v1 != 0));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x420,
        (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        (const char *)(unsigned int)v3);
  }
}
