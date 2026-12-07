/*
 * XREFs of NtQueryInformationWorkerFactory
 * Callers:
 *     <none>
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ExSystemExceptionFilter
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtQueryInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // r9
  NTSTATUS result; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdi
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int8 OldIrql; // si
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  PVOID Object; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v24; // [rsp+40h] [rbp-A8h]
  __int128 v25; // [rsp+50h] [rbp-98h]
  __int128 v26; // [rsp+60h] [rbp-88h]
  __int128 v27; // [rsp+70h] [rbp-78h]
  __int128 v28; // [rsp+80h] [rbp-68h]
  __int128 v29; // [rsp+90h] [rbp-58h]
  __int128 v30; // [rsp+A0h] [rbp-48h]
  __int64 v31; // [rsp+B0h] [rbp-38h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( WorkerFactoryInformationClass != WorkerFactoryBasicInformation )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)WorkerFactoryInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v10 = 0x7FFFFFFF0000LL;
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)WorkerFactoryInformation < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)WorkerFactoryInformation;
    }
    *(_BYTE *)v11 = *(_BYTE *)v11;
    *(_BYTE *)(v11 + 119) = *(_BYTE *)(v11 + 119);
    if ( ReturnLength )
    {
      if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
      {
        v10 = (__int64)ReturnLength;
      }
      *(_DWORD *)v10 = 120;
    }
  }
  else if ( ReturnLength )
  {
    *ReturnLength = 120;
  }
  if ( WorkerFactoryInformationLength != 120 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  Object = 0LL;
  result = ObReferenceObjectByHandle(WorkerFactoryHandle, 8u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
  if ( result >= 0 )
  {
    HIBYTE(v25) = 0;
    HIDWORD(v27) = 0;
    HIDWORD(v31) = 0;
    v12 = (char *)Object;
    KeAcquireInStackQueuedSpinLock(*((PKSPIN_LOCK *)Object + 2), &LockHandle);
    v24 = 0LL;
    *(_QWORD *)&v25 = *((_QWORD *)v12 + 14);
    WORD4(v25) = 0;
    BYTE10(v25) = (v12[408] & 8) != 0;
    v13 = *((_QWORD *)v12 + 2);
    v14 = *(_DWORD *)(v13 + 28);
    BYTE11(v25) = v14 == 0;
    BYTE12(v25) = *((_DWORD *)v12 + 100) != 0;
    *(_WORD *)((char *)&v25 + 13) = *(_WORD *)(v13 + 32);
    LODWORD(v26) = *((_DWORD *)v12 + 101);
    *(_QWORD *)((char *)&v26 + 4) = *((_QWORD *)v12 + 47);
    HIDWORD(v26) = *((_DWORD *)v12 + 98);
    LODWORD(v27) = v14;
    DWORD1(v27) = *((_DWORD *)v12 + 97);
    DWORD2(v27) = *(_DWORD *)(v13 + 24);
    *(_QWORD *)&v28 = 0LL;
    *((_QWORD *)&v28 + 1) = *((_QWORD *)v12 + 3);
    *(_QWORD *)&v29 = *((_QWORD *)v12 + 4);
    *((_QWORD *)&v29 + 1) = *(_QWORD *)(*((_QWORD *)v12 + 6) + 1088LL);
    v30 = *(_OWORD *)(v12 + 56);
    LODWORD(v31) = *((_DWORD *)v12 + 104);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v15, v16);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
        v12 = (char *)Object;
      }
    }
    __writecr8(OldIrql);
    ObfDereferenceObjectWithTag(v12, 'tlfD');
    *(_OWORD *)WorkerFactoryInformation = v24;
    *((_OWORD *)WorkerFactoryInformation + 1) = v25;
    *((_OWORD *)WorkerFactoryInformation + 2) = v26;
    *((_OWORD *)WorkerFactoryInformation + 3) = v27;
    *((_OWORD *)WorkerFactoryInformation + 4) = v28;
    *((_OWORD *)WorkerFactoryInformation + 5) = v29;
    *((_OWORD *)WorkerFactoryInformation + 6) = v30;
    *((_QWORD *)WorkerFactoryInformation + 14) = v31;
    return 0;
  }
  return result;
}
