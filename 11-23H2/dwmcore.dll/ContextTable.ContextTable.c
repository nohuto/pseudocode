/*
 * XREFs of ??0ContextTable@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__Contexts__
 * Callees:
 *     <none>
 */

ContextTable *__fastcall ContextTable::ContextTable(ContextTable *this)
{
  LODWORD(qword_1803E6508) = 0;
  Block = 0LL;
  RtlInitializeSRWLock(&stru_1803E6510);
  return (ContextTable *)&Block;
}
