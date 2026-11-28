/*
 * XREFs of ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180029770
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180028FC8 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___ @ 0x1800297B8 (Windows--Internal--ComTaskPool--QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::CleanUpAndNotifyClients(InputDialMenuStateModel *this)
{
  __int64 v2; // rcx

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x41u,
    "CleanUpAndNotifyClients");
  return Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___(
           v2,
           258LL,
           *((unsigned int *)this + 316));
}
