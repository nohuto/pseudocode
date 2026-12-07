/*
 * XREFs of DereferenceW32Process
 * Callers:
 *     ?bCleanupWorker@UMPDOBJ@@QEAAHXZ
 * Callees:
 *     DereferenceW32ProcessEx
 */

LONG_PTR __fastcall DereferenceW32Process(__int64 a1)
{
  return DereferenceW32ProcessEx(a1, 1);
}
