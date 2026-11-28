/*
 * XREFs of ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x18011BF18
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlWriterLock::~AutoRtlWriterLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockExclusive(*this);
}
