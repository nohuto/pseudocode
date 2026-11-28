/*
 * XREFs of wil::details::ScopeExitFn__lambda_5e3feed1893ab360f5d62e232c4bdb8e___::_ScopeExitFn__lambda_5e3feed1893ab360f5d62e232c4bdb8e___ @ 0x180425C18
 * Callers:
 *     __LaunchCloudExperienceHostModal_::_1_::dtor$0 @ 0x1804289D5 (__LaunchCloudExperienceHostModal_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_5e3feed1893ab360f5d62e232c4bdb8e___::_ScopeExitFn__lambda_5e3feed1893ab360f5d62e232c4bdb8e___(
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
        (void *)0xEB,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
