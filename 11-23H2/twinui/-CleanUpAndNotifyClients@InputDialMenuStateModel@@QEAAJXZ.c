/*
 * XREFs of ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180042B50
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001CBB4 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___ @ 0x18008AB08 (Windows--Internal--ComTaskPool--QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___.c)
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
           *((unsigned int *)this + 318));
}
