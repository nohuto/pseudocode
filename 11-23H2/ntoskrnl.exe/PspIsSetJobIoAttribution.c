/*
 * XREFs of PspIsSetJobIoAttribution
 * Callers:
 *     PspAssignProcessToJob
 *     PspSetJobIoAttribution
 * Callees:
 *     PspEnumJobsAndProcessesInJobHierarchy
 */

char __fastcall PspIsSetJobIoAttribution(_EJOB *a1, __int64 a2, char a3)
{
  _EJOB *ParentJob; // rax
  char v4; // bl

  ParentJob = a1->ParentJob;
  v4 = 0;
  while ( ParentJob )
  {
    if ( ParentJob->DiskIoAttributionRefCount )
    {
      return 1;
    }
    ParentJob = ParentJob->ParentJob;
  }
  if ( !a3
    && (int)PspEnumJobsAndProcessesInJobHierarchy(a1, PspIsSetJobIoAttributionJobPreCallback, 0LL, 0LL, (__int64)a1, 5) < 0 )
  {
    return 1;
  }
  return v4;
}
