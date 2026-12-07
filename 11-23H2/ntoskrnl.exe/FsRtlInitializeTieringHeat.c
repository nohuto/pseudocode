/*
 * XREFs of FsRtlInitializeTieringHeat
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExInitializeResourceLite
 */

NTSTATUS FsRtlInitializeTieringHeat()
{
  qword_140C5F628 = (__int64)&FsRtlTieringHeatData;
  FsRtlTieringHeatData = (__int64)&FsRtlTieringHeatData;
  return ExInitializeResourceLite(&stru_140C5F630);
}
