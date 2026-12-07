/*
 * XREFs of MiReAcquireCommitFailWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeForceResumeProcess
 *     ObfDereferenceObjectWithTag
 *     PsTerminateProcess
 */

LONG_PTR __fastcall MiReAcquireCommitFailWorker(PVOID Object)
{
  PsTerminateProcess((ULONG_PTR)Object, 0xC000012D);
  KeForceResumeProcess((__int64)Object);
  return ObfDereferenceObjectWithTag(Object, 'tlfD');
}
