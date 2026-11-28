/*
 * XREFs of wil::details::ScopeExitFn__lambda_578c6f2e2536694e65472d4a4eee7b5d___::_ScopeExitFn__lambda_578c6f2e2536694e65472d4a4eee7b5d___ @ 0x180425BC4
 * Callers:
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x180428BBC (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_578c6f2e2536694e65472d4a4eee7b5d___::_ScopeExitFn__lambda_578c6f2e2536694e65472d4a4eee7b5d___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF9,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
