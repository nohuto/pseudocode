/*
 * XREFs of _lambda_d30d699a9b0100ad99955a9d234ed237_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_d30d699a9b0100ad99955a9d234ed237__void___cdecl(enum_wil::FolderChangeEvent_unsigned_short_const__)_::operator()
 * Callees:
 *     ?CheckForChange@StartupNotification@@QEAAX_N@Z
 */

void __fastcall lambda_d30d699a9b0100ad99955a9d234ed237_::operator()(StartupNotification **a1)
{
  StartupNotification *v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  try
  {
    StartupNotification::CheckForChange(v1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x93,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v2);
  }
}
