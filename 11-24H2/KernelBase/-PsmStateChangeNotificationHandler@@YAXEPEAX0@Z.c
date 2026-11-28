/*
 * XREFs of ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18010B270
 * Callers:
 *     <none>
 * Callees:
 *     ?TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z @ 0x18010B29C (-TestFailRemaining@ProcessTestManager@details@tip2@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180175358 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 */

void __fastcall PsmStateChangeNotificationHandler(char a1, void *a2, void *a3)
{
  tip2::details::ShutdownTestReporter *v3; // rcx

  if ( a1 )
  {
    tip2::details::ProcessTestManager::TestFailRemaining(tip2::details::g_ptestsProcess, 16407LL);
    tip2::details::ShutdownTestReporter::ReportCachedResults(v3);
  }
}
