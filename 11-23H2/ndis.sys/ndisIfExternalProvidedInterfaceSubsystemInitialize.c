/*
 * XREFs of ?ndisIfExternalProvidedInterfaceSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     <none>
 */

void ndisIfExternalProvidedInterfaceSubsystemInitialize(void)
{
  KeInitializeSpinLock(&qword_1C00F7200);
  qword_1C00F71F8 = (__int64)&qword_1C00F71F0;
  qword_1C00F71F0 = (__int64)&qword_1C00F71F0;
}
