/*
 * XREFs of MiResumeFromHibernate
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     MiIterateOverPartitions
 */

__int64 __fastcall MiResumeFromHibernate(unsigned int a1)
{
  return MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiResumeMarkPageLists, a1);
}
