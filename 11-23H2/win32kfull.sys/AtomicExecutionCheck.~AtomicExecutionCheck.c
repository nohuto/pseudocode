/*
 * XREFs of ??1AtomicExecutionCheck@@QEAA@XZ
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 */

void __fastcall AtomicExecutionCheck::~AtomicExecutionCheck(AtomicExecutionCheck *this)
{
  AtomicExecutionCheck::Disarm(this);
}
