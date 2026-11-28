/*
 * XREFs of _lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator() @ 0x18024C318
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___::_ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___ @ 0x18024C0A4 (wil--details--ScopeExitFn__lambda_9ae9aefcb72319d6a1624c697043dc8c___--_ScopeExitFn__lambda_9ae9.c)
 *     ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18024E400 (-PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSiz.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180256B18 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 */

void __fastcall lambda_9ae9aefcb72319d6a1624c697043dc8c_::operator()(_BYTE *a1)
{
  __int64 v1; // r10
  __int64 v2; // rdx
  __int64 v3; // r9
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)a1;
  v2 = *(unsigned int *)(*(_QWORD *)a1 + 280LL);
  if ( (v2 & 0x10) != 0 )
  {
    v3 = *(_QWORD *)(v1 + 96);
    if ( v3 )
    {
      if ( a1[8] )
      {
        v4 = SingleViewLightDismissHelper::RegisterWithLightDismiss(v1 + 288, v2, (v1 + 8) & -(__int64)(v1 != 0), v3);
        if ( v4 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x426,
            (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
            (const char *)(unsigned int)v4);
      }
    }
  }
}
