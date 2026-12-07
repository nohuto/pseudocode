/*
 * XREFs of RtlSetSearchPathMode
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlpInvalidatePathCache
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlSetSearchPathMode(ULONG Flags)
{
  NTSTATUS v3; // ebx
  void *v4; // rdi

  if ( (Flags & 0xFFFE7FFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !((Flags & 1) != 0 ? (Flags & 0x10000) == 0 : (Flags & 0x18000) == 0x10000) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  RtlAcquireSRWLockExclusive(&SRWLock);
  if ( (RtlpSearchPathMode & 0x8000) == 0 || (Flags & 0x8000) != 0 )
  {
    RtlpSearchPathMode = Flags;
    v3 = 0;
  }
  else
  {
    v3 = STATUS_ACCESS_DENIED;
  }
  RtlReleaseSRWLockExclusive(&SRWLock);
  if ( v3 >= 0 )
  {
    RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
    v4 = (void *)RtlpInvalidatePathCache(&RtlpSearchPath);
    RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
    if ( v4 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
  }
  return v3;
}
