/*
 * XREFs of EmpRemoveBadS3PageWorker
 * Callers:
 *     <none>
 * Callees:
 *     WheaPersistBadPageToBcd
 */

__int64 EmpRemoveBadS3PageWorker()
{
  return WheaPersistBadPageToBcd((unsigned int)EmpBadS3Page);
}
