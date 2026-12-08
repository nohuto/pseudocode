/*
 * XREFs of MmMapMemoryDumpMdl
 * Callers:
 *     <none>
 * Callees:
 *     MiMapMemoryDumpMdl
 */

char __fastcall MmMapMemoryDumpMdl(__int64 a1, __int64 a2)
{
  return MiMapMemoryDumpMdl(qword_140C67F70 << 25 >> 16, a2, (PMDL)a1, 0);
}
