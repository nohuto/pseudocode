/*
 * XREFs of ?InitializeSubsystem@KnobNamespace@@SAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?Initialize@KPushLockManualConstruct@@QEAAXXZ
 */

void KnobNamespace::InitializeSubsystem(void)
{
  qword_1C00F5DD8 = (__int64)&qword_1C00F5DD0;
  qword_1C00F5DD0 = (__int64)&qword_1C00F5DD0;
  KPushLockManualConstruct::Initialize((KPushLockManualConstruct *)&unk_1C00F5DC8);
}
