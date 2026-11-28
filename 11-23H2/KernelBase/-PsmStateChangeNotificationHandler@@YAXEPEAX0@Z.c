/*
 * XREFs of ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18008A910
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x1800D9778 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x1800DB988 (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 */

void __fastcall PsmStateChangeNotificationHandler(char a1, void *a2, void *a3)
{
  tip2::details::ShutdownTestReporter *v3; // rcx

  if ( a1 )
  {
    tip2::details::ProcessTestManager::TestFailRemaining(tip2::details::g_ptestsProcess, 16407LL, a3);
    tip2::details::ShutdownTestReporter::ReportCachedResults(v3);
  }
}
