/*
 * XREFs of ??$InitGlobalWithStorage@VTestReportingCache@details@tip2@@PEAUTestRecoveryContext@23@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip2@@$$QEAPEAUTestRecoveryContext@04@@Z @ 0x1800BC574
 * Callers:
 *     TipInitializeGlobals @ 0x180042844 (TipInitializeGlobals.c)
 * Callees:
 *     ??0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z @ 0x1800D1568 (--0TestReportingCache@details@tip2@@QEAA@PEAUTestRecoveryContext@12@_N@Z.c)
 *     ??1TestReportingCache@details@tip2@@QEAA@XZ @ 0x1800D1C38 (--1TestReportingCache@details@tip2@@QEAA@XZ.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip2::details::TestReportingCache,tip2::details::TestRecoveryContext *>(
        int a1,
        __int64 a2,
        bool a3,
        struct tip2::details::TestRecoveryContext **a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip2::details::g_ptestReportingCache )
    {
      tip2::details::TestReportingCache::~TestReportingCache(tip2::details::g_ptestReportingCache);
      tip2::details::g_ptestReportingCache = 0LL;
    }
  }
  else if ( !tip2::details::g_ptestReportingCache )
  {
    tip2::details::g_ptestReportingCache = (tip2::details::TestReportingCache *)tip2::details::TestReportingCache::TestReportingCache(
                                                                                  (tip2::details::TestReportingCache *)&unk_180379490,
                                                                                  *a4,
                                                                                  a3);
  }
}
