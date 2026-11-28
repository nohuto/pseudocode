/*
 * XREFs of ??$InitGlobalWithStorage@VTestReportingCache@details@tip@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestReportingCache@0tip@@@Z @ 0x180034478
 * Callers:
 *     TipInitializeGlobals @ 0x180034380 (TipInitializeGlobals.c)
 * Callees:
 *     ??1TestReportingCache@details@tip@@QEAA@XZ @ 0x180032E84 (--1TestReportingCache@details@tip@@QEAA@XZ.c)
 *     ??0TestReportingCache@details@tip@@QEAA@_N@Z @ 0x180034EE4 (--0TestReportingCache@details@tip@@QEAA@_N@Z.c)
 */

void __fastcall wil::details::InitGlobalWithStorage<tip::details::TestReportingCache,>(int a1, bool a2)
{
  if ( a1 )
  {
    if ( a1 == 1 && tip::details::g_ptestReportingCache )
    {
      tip::details::TestReportingCache::~TestReportingCache(tip::details::g_ptestReportingCache);
      tip::details::g_ptestReportingCache = 0LL;
    }
  }
  else if ( !tip::details::g_ptestReportingCache )
  {
    tip::details::g_ptestReportingCache = (tip::details::TestReportingCache *)tip::details::TestReportingCache::TestReportingCache(
                                                                                (tip::details::TestReportingCache *)&unk_18033AF10,
                                                                                a2);
  }
}
