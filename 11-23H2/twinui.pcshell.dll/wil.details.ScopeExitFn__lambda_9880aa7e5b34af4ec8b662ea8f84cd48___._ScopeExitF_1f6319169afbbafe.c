/*
 * XREFs of wil::details::ScopeExitFn__lambda_9880aa7e5b34af4ec8b662ea8f84cd48___::_ScopeExitFn__lambda_9880aa7e5b34af4ec8b662ea8f84cd48___
 * Callers:
 *     __lambda_0cfa17de80a192d7104afc8a843b7ae2_::operator()_::_1_::dtor$2
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ViewCreationTaskFailed@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::details::ScopeExitFn__lambda_9880aa7e5b34af4ec8b662ea8f84cd48___::_ScopeExitFn__lambda_9880aa7e5b34af4ec8b662ea8f84cd48___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 344LL))(**(_QWORD **)a1, 0LL);
    v2 = retaddr;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        5398LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v1);
    }
    TouchKeyboardExperienceTelemetryLogger::ViewCreationTaskFailed((__int64)v2);
  }
}
