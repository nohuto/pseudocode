/*
 * XREFs of FsRtlOplockGetAnyBreakOwnerProcess
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     ObfReferenceObjectWithTag
 */

PEPROCESS FsRtlOplockGetAnyBreakOwnerProcess(POPLOCK Oplock)
{
  char *v1; // rdi
  struct _KPROCESS *v2; // rbx
  struct _KPROCESS **v3; // rcx

  if ( !Oplock )
  {
    return 0LL;
  }
  v1 = (char *)*Oplock;
  if ( !*Oplock )
  {
    return 0LL;
  }
  ExAcquireFastMutexUnsafe(*((PFAST_MUTEX *)v1 + 19));
  v2 = (struct _KPROCESS *)*((_QWORD *)v1 + 2);
  if ( v2
    || (v3 = (struct _KPROCESS **)*((_QWORD *)v1 + 9), v3 != (struct _KPROCESS **)(v1 + 72)) && (v2 = v3[4]) != 0LL )
  {
    ObfReferenceObjectWithTag(v2, 'tlfD');
  }
  ExReleaseFastMutexUnsafe(*((PFAST_MUTEX *)v1 + 19));
  return v2;
}
