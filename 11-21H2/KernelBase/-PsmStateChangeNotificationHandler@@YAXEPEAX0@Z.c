/*
 * XREFs of ?PsmStateChangeNotificationHandler@@YAXEPEAX0@Z @ 0x18005FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z @ 0x180032FF4 (-TestFailRemaining@ProcessTestManager@details@tip@@QEAAXW4TestKnownFailureReason@@@Z.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 */

void __fastcall PsmStateChangeNotificationHandler(char a1, void *a2, void *a3)
{
  tip::details::ShutdownTestReporter *v3; // rcx

  if ( a1 )
  {
    tip::details::ProcessTestManager::TestFailRemaining(tip::details::g_ptestsProcess, 16407);
    tip::details::ShutdownTestReporter::ReportCachedResults(v3);
  }
}
