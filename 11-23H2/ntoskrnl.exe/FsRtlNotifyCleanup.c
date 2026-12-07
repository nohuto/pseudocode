/*
 * XREFs of FsRtlNotifyCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlIsNotifyOnList
 *     FsRtlNotifyCleanupOneEntry
 *     SeReleaseSubjectContext
 */

void __stdcall FsRtlNotifyCleanup(PNOTIFY_SYNC NotifySync, PLIST_ENTRY NotifyList, PVOID FsContext)
{
  struct _KTHREAD *CurrentThread; // rdi
  char *v7; // rax
  PSECURITY_SUBJECT_CONTEXT v9; // rbx
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+58h] [rbp+20h] BYREF

  SubjectContext = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( CurrentThread != *((struct _KTHREAD **)NotifySync + 7) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)NotifySync);
    *((_QWORD *)NotifySync + 7) = CurrentThread;
  }
  ++*((_DWORD *)NotifySync + 16);
  v7 = (char *)FsRtlIsNotifyOnList(NotifyList, (__int64)FsContext);
  if ( v7 )
  {
    FsRtlNotifyCleanupOneEntry(v7, &SubjectContext);
  }
  if ( (*((_DWORD *)NotifySync + 16))-- == 1 )
  {
    *((_QWORD *)NotifySync + 7) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)NotifySync);
  }
  v9 = SubjectContext;
  if ( SubjectContext )
  {
    SeReleaseSubjectContext(SubjectContext);
    ExFreePoolWithTag(v9, 0);
  }
}
