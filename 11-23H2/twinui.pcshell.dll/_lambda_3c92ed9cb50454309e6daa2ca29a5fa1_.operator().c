/*
 * XREFs of _lambda_3c92ed9cb50454309e6daa2ca29a5fa1_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_3c92ed9cb50454309e6daa2ca29a5fa1__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?ParentRegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 */

void __fastcall lambda_3c92ed9cb50454309e6daa2ca29a5fa1_::operator()(_QWORD *a1)
{
  RTL_SRWLOCK *v1; // rax
  int v2; // r8d
  const char *v3; // r9
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (RTL_SRWLOCK *)std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
                        v4,
                        a1);
  try
  {
    StartupAppMonitor::ParentRegKeyCallback(v1, v2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5E,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v3);
  }
}
