/*
 * XREFs of wil::details::ScopeExitFn__lambda_97f5fb65fac380a0b4d2f98edb3f4b63___::_ScopeExitFn__lambda_97f5fb65fac380a0b4d2f98edb3f4b63___
 * Callers:
 *     ?_LaunchCloudExperienceHostModal@@YAJPEAUIHostAppManager@@PEBGK@Z
 *     __LaunchCloudExperienceHostModal_::_1_::dtor$0
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_97f5fb65fac380a0b4d2f98edb3f4b63___::_ScopeExitFn__lambda_97f5fb65fac380a0b4d2f98edb3f4b63___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 32LL))(*(_QWORD *)a1);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        244LL,
        (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
