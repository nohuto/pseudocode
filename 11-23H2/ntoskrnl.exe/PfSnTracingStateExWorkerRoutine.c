/*
 * XREFs of PfSnTracingStateExWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     ExReleaseFastMutex
 *     KeSetEvent
 */

void __fastcall PfSnTracingStateExWorkerRoutine(PVOID P)
{
  PVOID v2; // rcx
  PVOID *v3; // rax

  ExAcquireFastMutex(&stru_140C6A6E8);
  if ( dword_140C6A724 == 2 )
  {
    ExReleaseFastMutex(&stru_140C6A6E8);
  }
  else
  {
    dword_140C6A724 = 1;
    while ( qword_140C6A6D8 != &qword_140C6A6D8 )
    {
      v2 = qword_140C6A6E0;
      if ( *(PVOID **)qword_140C6A6E0 != &qword_140C6A6D8
        || (v3 = (PVOID *)*((_QWORD *)qword_140C6A6E0 + 1), *v3 != qword_140C6A6E0) )
      {
        __fastfail(3u);
      }
      qword_140C6A6E0 = (PVOID)*((_QWORD *)qword_140C6A6E0 + 1);
      *v3 = &qword_140C6A6D8;
      ExFreePoolWithTag(v2, 0);
      --dword_140C6A720;
    }
    ExReleaseFastMutex(&stru_140C6A6E8);
    if ( qword_140C6A728 )
    {
      KeSetEvent(qword_140C6A728, 0, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
