/*
 * XREFs of MmMapMemoryDumpMdlEx2
 * Callers:
 *     PopDecompressHiberBlocks
 *     PopGetNextTable
 *     PopHiberCheckResume
 * Callees:
 *     MiMapMemoryDumpMdl
 */

__int64 __fastcall MmMapMemoryDumpMdlEx2(unsigned __int64 a1, __int64 a2, __int64 a3, int a4)
{
  if ( (a4 & 0xFFFFFFFC) != 0 || (a4 & 3) == 3 )
  {
    return 3221225714LL;
  }
  MiMapMemoryDumpMdl(a1, a2, (PMDL)a3, a4);
  return 0LL;
}
