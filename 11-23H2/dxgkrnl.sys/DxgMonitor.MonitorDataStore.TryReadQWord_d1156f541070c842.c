/*
 * XREFs of ?TryReadQWord@MonitorDataStore@DxgMonitor@@UEBA_NW4MonitorDataStoreBehavior@2@PEBGAEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TryReadData@_K@MonitorDataStore@DxgMonitor@@AEBA_NW4MonitorDataStoreBehavior@1@PEBGAEA_K@Z
 */

char __fastcall DxgMonitor::MonitorDataStore::TryReadQWord(__int64 a1, __int64 a2, const WCHAR *a3, _QWORD *a4)
{
  return DxgMonitor::MonitorDataStore::TryReadData<unsigned __int64>(a1, a2, a3, a4);
}
