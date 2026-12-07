/*
 * XREFs of ExStartRecordingIRTimerExpiries
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void ExStartRecordingIRTimerExpiries()
{
  int v0; // edx
  __int64 *v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  PVOID Pool2; // rax
  void *v5; // rcx

  v0 = 0;
  v1 = qword_1400051C0;
  v2 = 17LL;
  do
  {
    v3 = *(unsigned __int8 *)v1;
    v1 += 3;
    v0 += v3;
    --v2;
  }
  while ( v2 );
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(4 * v0), 'iTxE');
  if ( Pool2 )
  {
    v5 = (void *)_InterlockedExchange64(&ExpIRTimerExpiryCounts, (__int64)Pool2);
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'iTxE');
    }
  }
}
