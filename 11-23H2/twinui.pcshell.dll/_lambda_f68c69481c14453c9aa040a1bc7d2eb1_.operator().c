/*
 * XREFs of _lambda_f68c69481c14453c9aa040a1bc7d2eb1_::operator()
 * Callers:
 *     wistd::__function::__func__lambda_f68c69481c14453c9aa040a1bc7d2eb1__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ?RegKeyCallback@StartupAppMonitor@@SAXV?$shared_ptr@UREGKEYINFO@@@std@@W4RegistryChangeKind@wil@@@Z
 */

void __fastcall lambda_f68c69481c14453c9aa040a1bc7d2eb1_::operator()(_QWORD *a1)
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
    StartupAppMonitor::RegKeyCallback(v1, v2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x40,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupappmonitorimpl.cpp",
      v3);
  }
}
