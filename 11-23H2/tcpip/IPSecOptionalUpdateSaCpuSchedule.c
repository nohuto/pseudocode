/*
 * XREFs of IPSecOptionalUpdateSaCpuSchedule @ 0x1C01AC6A8
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C01A65E8 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecOnRecvDecrypt @ 0x1C01AC5D8 (IPSecOnRecvDecrypt.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     IPSecFindSchedulerEntry @ 0x1C01AC440 (IPSecFindSchedulerEntry.c)
 *     IPSecIsSchedulerEntryScheduled @ 0x1C01AC558 (IPSecIsSchedulerEntryScheduled.c)
 */

__int64 __fastcall IPSecOptionalUpdateSaCpuSchedule(__int64 a1, _BYTE *a2, __int64 a3)
{
  unsigned __int8 v3; // si
  unsigned int v6; // eax
  char *v7; // rdi
  __int64 v8; // rbp
  __int64 *v9; // r14
  __int64 v10; // rcx
  char *SchedulerEntry; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // r8
  _BYTE *v15; // rdx
  __int64 v16; // r8
  _DWORD *v17; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  int v20; // [rsp+70h] [rbp+18h] BYREF
  int v21; // [rsp+74h] [rbp+1Ch]

  v21 = HIDWORD(a3);
  v20 = 0;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a2 = 0;
  if ( gIPSecSchedulerEpoch != *(_DWORD *)(a1 + 1040) || gIPsecSchedulerDirty || *(_BYTE *)(a1 + 1044) )
  {
    v6 = *(_DWORD *)(a1 + 1048);
    v7 = (char *)&gIPsecCpuScheduler;
    v8 = 50LL;
    if ( v6 >= 0x32 )
    {
      v9 = (__int64 *)(a1 + 336);
    }
    else
    {
      v9 = (__int64 *)(a1 + 336);
      v10 = 32LL * v6;
      if ( *(_QWORD *)((char *)&gIPsecCpuScheduler + v10) == *(_QWORD *)(a1 + 336)
        && !*((_BYTE *)&gIPsecCpuScheduler + v10 + 28)
        && *(_DWORD *)((char *)&gIPsecCpuScheduler + v10 + 24) == *(_DWORD *)(a1 + 1040) )
      {
        return 0LL;
      }
    }
    WfpAcquireSpinLock(&gSchedulerLock, &LockHandle);
    SchedulerEntry = IPSecFindSchedulerEntry(*v9, &v20);
    if ( SchedulerEntry && IPSecIsSchedulerEntryScheduled((__int64)SchedulerEntry) )
    {
      *(_DWORD *)(a1 + 1032) = *(_DWORD *)(v13 + 16);
      *(_DWORD *)(a1 + 1024) = *(_DWORD *)(v12 + 8);
      *(_DWORD *)(a1 + 1028) = *(_DWORD *)(v12 + 12);
      *(_DWORD *)(a1 + 1040) = *(_DWORD *)(v12 + 24);
      *(_DWORD *)(a1 + 1048) = v20;
      *(_BYTE *)(a1 + 1044) = 0;
      *(_BYTE *)(v12 + 28) = 0;
      *a2 = v14;
    }
    do
    {
      if ( IPSecIsSchedulerEntryScheduled((__int64)v7) && *v15 )
        v3 = v16;
      v7 += 32;
      v8 -= v16;
    }
    while ( v8 );
    gIPsecSchedulerDirty = v3;
    if ( gWfpPerProContext )
    {
      v17 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v17 == 4 )
        *v17 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
