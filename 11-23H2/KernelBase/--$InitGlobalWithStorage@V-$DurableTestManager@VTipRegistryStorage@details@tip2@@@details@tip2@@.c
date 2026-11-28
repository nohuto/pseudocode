/*
 * XREFs of ??$InitGlobalWithStorage@V?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$DurableTestManager@VTipRegistryStorage@details@tip2@@@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC3F8
 * Callers:
 *     TipInitializeGlobals @ 0x180042844 (TipInitializeGlobals.c)
 * Callees:
 *     ??0?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryContext@12@@Z @ 0x1800D0F60 (--0-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@PEAUTestRecoveryCo.c)
 *     ??1?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ @ 0x1800D18A8 (--1-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>,tip2::details::TestRecoveryContext *>(
        int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip2::details::g_ptestsMachine )
    {
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::~DurableTestManager<tip2::details::TipRegistryStorage>();
      tip2::details::g_ptestsMachine = 0LL;
    }
  }
  else if ( !tip2::details::g_ptestsMachine )
  {
    tip2::details::g_ptestsMachine = tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::DurableTestManager<tip2::details::TipRegistryStorage>(
                                       &unk_1803790F0,
                                       *a4);
  }
}
