/*
 * XREFs of ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     <none>
 */

void ndisIfStackTableSubsystemInitialize(void)
{
  KeInitializeSpinLock(&qword_1C00F5D98);
  qword_1C00F5D90 = (__int64)&P;
  P = &P;
}
