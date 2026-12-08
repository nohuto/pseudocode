/*
 * XREFs of PspLockJobsAndProcessExclusive
 * Callers:
 *     PspAssignProcessToJob
 *     PspJobDelete
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireResourceExclusiveLite
 *     PspLockJobChain
 */

void __fastcall PspLockJobsAndProcessExclusive(unsigned int *a1, __int64 a2, struct _KTHREAD *a3, char a4)
{
  char v4; // si
  unsigned int i; // ebx
  _EJOB *v7; // rcx

  --a3->SpecialApcDisable;
  v4 = a4 & 1;
  if ( a2 )
  {
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 1080), 0);
  }
  for ( i = 0; i < *a1; ++i )
  {
    v7 = *(_EJOB **)&a1[4 * i + 2];
    if ( LOBYTE(a1[4 * i + 4]) )
    {
      PspLockJobChain(v7, 0LL, v4);
    }
    else
    {
      ExAcquireResourceExclusiveLite(&v7->JobLock, 1u);
    }
  }
}
