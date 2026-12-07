/*
 * XREFs of MmCopyVirtualMemory
 * Callers:
 *     KiTpWriteUmMemory
 *     PsQueryProcessCommandLine
 * Callees:
 *     MiCopyVirtualMemory
 */

__int64 __fastcall MmCopyVirtualMemory(
        __int64 a1,
        char *a2,
        ULONG_PTR a3,
        void *a4,
        size_t a5,
        KPROCESSOR_MODE a6,
        size_t *a7)
{
  return MiCopyVirtualMemory(a1, a2, a3, a4, a5, a6, a7, 0);
}
