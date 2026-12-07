/*
 * XREFs of MmProbeAndLockPagesPrivate
 * Callers:
 *     sub_140705FB0
 *     WbMakeUserExecutablePagesKernelWritable
 * Callees:
 *     MiProbeAndLockPages
 */

void __fastcall MmProbeAndLockPagesPrivate(__int64 a1)
{
  MiProbeAndLockPages(a1, 1, 3);
}
