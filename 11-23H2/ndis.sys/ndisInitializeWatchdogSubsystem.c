/*
 * XREFs of ?ndisInitializeWatchdogSubsystem@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 */

void ndisInitializeWatchdogSubsystem(void)
{
  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&g_ndisWatchdogLock);
  qword_1C00F5CE8 = &g_ndisWatchdogList;
  g_ndisWatchdogList.Flink = &g_ndisWatchdogList;
}
