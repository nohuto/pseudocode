/*
 * XREFs of TipInitializeGlobals @ 0x180034380
 * Callers:
 *     TipInitialize @ 0x180034358 (TipInitialize.c)
 * Callees:
 *     ??$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVShutdownTestReporter@0tip@@@Z @ 0x180032DC0 (--$InitGlobalWithStorage@VShutdownTestReporter@details@tip@@$$V@details@wil@@YAXW4WilInitializeC.c)
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip@@$$QEAP6A_NI@_E@Z @ 0x180034418 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip@@P6A_NI@_E@details@wil@@YAXW4WilInitia.c)
 *     ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x180034478 (--$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 *     ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip@@@0tip@@@Z @ 0x1800344CC (--$InitGlobalWithStorage@V-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@$$.c)
 *     ??$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVProcessTestManager@0tip@@@Z @ 0x180034570 (--$InitGlobalWithStorage@VProcessTestManager@details@tip@@$$V@details@wil@@YAXW4WilInitializeCom.c)
 */

__int64 __fastcall TipInitializeGlobals(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  struct tip::details::ShutdownTestReporter *v4; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  bool (__fastcall *v8)(tip::details *__hidden, unsigned int); // [rsp+38h] [rbp+10h] BYREF

  v3 = a1;
  if ( (_DWORD)a1 )
  {
    ((void (*)(void))wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,>)();
    wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,>(v3);
    wil::details::InitGlobalWithStorage<tip::details::ShutdownTestReporter,>((tip::details::ShutdownTestReporter *)v3);
    wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,>(v3);
    v8 = tip::details::TestExpirationTimerCallback;
    return ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
             v3,
             v6,
             v7,
             &v8);
  }
  else
  {
    v8 = tip::details::TestExpirationTimerCallback;
    ___InitGlobalWithStorage_VTestExpirationTimer_details_tip__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip____QEAP6A_NI__E_Z(
      a1,
      a2,
      a3,
      &v8);
    wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,>(0LL);
    v4 = (struct tip::details::ShutdownTestReporter *)&unk_18033AF00;
    if ( tip::details::g_pshutdownTestReporter )
      v4 = tip::details::g_pshutdownTestReporter;
    tip::details::g_pshutdownTestReporter = v4;
    wil::details::InitGlobalWithStorage<tip::details::DurableTestManager<tip::details::TipRegistryStorage>,>(0LL);
    return wil::details::InitGlobalWithStorage<tip::details::ProcessTestManager,>(0LL);
  }
}
