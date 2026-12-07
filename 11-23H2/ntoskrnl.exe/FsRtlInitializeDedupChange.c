/*
 * XREFs of FsRtlInitializeDedupChange
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeResourceLite
 */

NTSTATUS FsRtlInitializeDedupChange()
{
  qword_140C5F6A8 = (__int64)&FsRtlDedupChangeData;
  FsRtlDedupChangeData = (__int64)&FsRtlDedupChangeData;
  return ExInitializeResourceLite(&Resource);
}
