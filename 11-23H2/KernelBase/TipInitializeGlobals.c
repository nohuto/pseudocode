/*
 * XREFs of TipInitializeGlobals @ 0x180042844
 * Callers:
 *     TipInitialize @ 0x1800427B4 (TipInitialize.c)
 * Callees:
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC3F8 (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@.c)
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC44C (--$InitGlobalWithStorage@VProcessTestManager@details@tip2@@PEAUTestRecoveryContext@23@@details@w.c)
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip2@@@Z @ 0x1800BC4C8 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip2@@$$V@details@wil@@YAXW4WilInitialize.c)
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip2@@$$QEAP6A_NI@_E@Z @ 0x1800BC514 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilIniti.c)
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC574 (--$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@w.c)
 */

__int64 __fastcall TipInitializeGlobals(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  bool (__fastcall *v17)(tip2::details *__hidden, unsigned int); // [rsp+38h] [rbp+18h] BYREF

  v3 = a1;
  if ( (_DWORD)a1 )
  {
    v17 = (bool (__fastcall *)(tip2::details *__hidden, unsigned int))&tip2::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip2::details::ProcessTestManager,tip2::details::TestRecoveryContext *>(
      a1,
      a2,
      a3,
      &v17);
    v17 = (bool (__fastcall *)(tip2::details *__hidden, unsigned int))&tip2::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>,tip2::details::TestRecoveryContext *>(
      v3,
      v11,
      v12,
      &v17);
    wil::details::InitGlobalWithStorage<tip2::details::ShutdownTestReporter,>(v3);
    v17 = (bool (__fastcall *)(tip2::details *__hidden, unsigned int))&tip2::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip2::details::TestReportingCache,tip2::details::TestRecoveryContext *>(
      v3,
      v13,
      v14,
      &v17);
    v17 = tip2::details::TestExpirationTimerCallback;
    return ___InitGlobalWithStorage_VTestExpirationTimer_details_tip2__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip2____QEAP6A_NI__E_Z(
             v3,
             v15,
             v16,
             &v17);
  }
  else
  {
    v17 = tip2::details::TestExpirationTimerCallback;
    ___InitGlobalWithStorage_VTestExpirationTimer_details_tip2__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip2____QEAP6A_NI__E_Z(
      a1,
      a2,
      a3,
      &v17);
    v17 = (bool (__fastcall *)(tip2::details *__hidden, unsigned int))&tip2::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip2::details::TestReportingCache,tip2::details::TestRecoveryContext *>(
      0LL,
      v4,
      v5,
      &v17);
    wil::details::InitGlobalWithStorage<tip2::details::ShutdownTestReporter,>(0LL);
    v17 = (bool (__fastcall *)(tip2::details *__hidden, unsigned int))&tip2::details::g_recoveryContext;
    wil::details::InitGlobalWithStorage<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>,tip2::details::TestRecoveryContext *>(
      0LL,
      v6,
      v7,
      &v17);
    v17 = (bool (__fastcall *)(tip2::details *__hidden, unsigned int))&tip2::details::g_recoveryContext;
    return wil::details::InitGlobalWithStorage<tip2::details::ProcessTestManager,tip2::details::TestRecoveryContext *>(
             0LL,
             v8,
             v9,
             &v17);
  }
}
