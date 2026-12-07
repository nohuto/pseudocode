/*
 * XREFs of ?RmpPartitionTableRemovePartition@@YAXPEAU_RM_PARTITION_TABLE@@PEAU_RM_PARTITION@@PEAPEAK@Z
 * Callers:
 *     ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpPartitionTableRemovePartition(PRTL_SRWLOCK SRWLock, HANDLE *a2, unsigned int **a3)
{
  _QWORD *v6; // rdi
  __int64 v7; // rcx
  _QWORD *v8; // rax

  RtlAcquireSRWLockExclusive(SRWLock);
  LODWORD(SRWLock[1].Ptr) = GetCurrentThreadId();
  *a3 = (unsigned int *)&SRWLock[10].Ptr + 1;
  _InterlockedIncrement((volatile signed __int32 *)&SRWLock[10].Ptr + 1);
  NtClose(a2[4]);
  a2[4] = 0LL;
  *((_DWORD *)a2 + 60) |= 3u;
  v6 = a2 + 1;
  v7 = *v6;
  if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v8 = (_QWORD *)v6[1], (_QWORD *)*v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *(_OWORD *)v6 = 0LL;
  --HIDWORD(SRWLock[9].Ptr);
  LODWORD(SRWLock[1].Ptr) = 0;
  RtlReleaseSRWLockExclusive(SRWLock);
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)&SRWLock[4]);
}
