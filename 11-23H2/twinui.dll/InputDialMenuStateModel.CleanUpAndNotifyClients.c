/*
 * XREFs of ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___
 */

__int64 __fastcall InputDialMenuStateModel::CleanUpAndNotifyClients(InputDialMenuStateModel *this)
{
  __int64 v2; // rcx

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    65,
    "CleanUpAndNotifyClients");
  return Windows::Internal::ComTaskPool::QueueTask__lambda_956d3e0455c105a9b9ceaa7c03879059___(
           v2,
           0x102u,
           *((_DWORD *)this + 318));
}
