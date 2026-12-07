/*
 * XREFs of PspSetJobMemoryPartition
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     ObfReferenceObjectWithTag
 *     PsAssignProcessToJobObject
 *     PsDereferencePartition
 *     PsIsServerSilo
 *     PspConvertJobToMixed
 *     PsReferencePartitionByHandle
 *     SmCreatePartition
 *     SmPartitionJobPaired
 */

__int64 __fastcall PspSetJobMemoryPartition(_EJOB *a1, char a2, unsigned __int64 a3)
{
  char v4; // r14
  int Partition; // ebx
  __int64 v6; // rcx
  PVOID v7; // rdi
  PVOID Object; // [rsp+68h] [rbp+20h] BYREF

  Object = 0LL;
  v4 = 0;
  Partition = PsReferencePartitionByHandle(a3, 1, a2, 1649046352, &Object);
  if ( Partition < 0 )
  {
    goto LABEL_14;
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)Object + 32, 0) )
  {
    Partition = -1073741637;
LABEL_14:
    v7 = Object;
    goto LABEL_15;
  }
  v4 = 1;
  ExAcquireResourceExclusiveLite(&a1->JobLock, 1u);
  if ( PsIsServerSilo((__int64)a1)
    || a1->PartitionObject
    || a1->ChildJobListHead.Flink != &a1->ChildJobListHead
    || a1->ActiveProcesses )
  {
    Partition = -1073741637;
    goto LABEL_13;
  }
  Partition = PspConvertJobToMixed(v6, 1);
  if ( Partition < 0 )
  {
LABEL_13:
    ExReleaseResourceLite(&a1->JobLock);
    goto LABEL_14;
  }
  a1->PartitionObject = (void *)-1LL;
  ExReleaseResourceLite(&a1->JobLock);
  v7 = Object;
  Partition = SmCreatePartition((__int64)Object);
  if ( Partition >= 0 )
  {
    Partition = PsAssignProcessToJobObject(a1, *((_QWORD *)v7 + 14), 0LL);
    if ( Partition >= 0 )
    {
      ObfReferenceObjectWithTag(v7, 'bJsP');
      ExAcquireResourceExclusiveLite(&a1->JobLock, 1u);
      a1->PartitionObject = v7;
      a1->PartitionOwnerJob = a1;
      ExReleaseResourceLite(&a1->JobLock);
      SmPartitionJobPaired((__int64)v7, (__int64)a1);
      v4 = 0;
      Partition = 0;
    }
  }
LABEL_15:
  if ( v7 )
  {
    if ( a1->PartitionObject == (void *)-1LL )
    {
      a1->PartitionObject = 0LL;
    }
    if ( v4 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)v7 + 32, 0);
      v7 = Object;
    }
    PsDereferencePartition((__int64)v7);
  }
  return (unsigned int)Partition;
}
