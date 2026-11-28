/*
 * XREFs of wil::details::ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___::_ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___ @ 0x1800D691C
 * Callers:
 *     ?_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z @ 0x18042CFC8 (-_LaunchCloudExperienceHostModalForCredentialReset@@YAJPEAUIHostAppManager@@PEBGK_N@Z.c)
 *     __LaunchCloudExperienceHostModalForCredentialReset_::_1_::dtor$0 @ 0x18042D16E (__LaunchCloudExperienceHostModalForCredentialReset_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___::_ScopeExitFn__lambda_a5dc79077fabb1d93c54462d1c75d86f___(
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
        (void *)0x102,
        (int)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
