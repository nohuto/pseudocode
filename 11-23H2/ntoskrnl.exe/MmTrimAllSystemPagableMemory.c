/*
 * XREFs of MmTrimAllSystemPagableMemory
 * Callers:
 *     MmShutdownSystem
 * Callees:
 *     MiTrimAllSystemPagableMemory
 */

__int64 __fastcall MmTrimAllSystemPagableMemory(int a1)
{
  return MiTrimAllSystemPagableMemory(0, a1);
}
