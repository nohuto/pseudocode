/*
 * XREFs of ExpShutdownWorkerFactory
 * Callers:
 *     ExpCloseWorkerFactory
 *     NtShutdownWorkerFactory
 * Callees:
 *     ExpLeaveWorkerFactoryAwayMode
 *     Feature_4114326841__private_IsEnabledDeviceUsage
 *     IoSetIoCompletionEx3
 *     KeAcquireInStackQueuedSpinLock
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KiDeregisterObjectWaitBlock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

char __fastcall ExpShutdownWorkerFactory(char *Object)
{
  KSPIN_LOCK *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  PVOID *v5; // rdi
  __int64 v6; // rsi
  __int64 *v7; // rdx
  __int64 v8; // rax
  char v9; // si
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  int IsEnabledDeviceUsage; // eax
  char *v17; // rcx
  char result; // al
  _KLOCK_QUEUE_HANDLE v19; // [rsp+50h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)*((_QWORD *)Object + 2);
  memset(&v19, 0, sizeof(v19));
  KeAcquireInStackQueuedSpinLock(v2, &v19);
  v5 = (PVOID *)(Object + 72);
  v6 = 4LL;
  *((_DWORD *)Object + 102) = *((_DWORD *)Object + 102) & 0xFFFFFFF8 | 4;
  do
  {
    if ( *v5 )
    {
      ObfDereferenceObject(*v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  if ( (*((_DWORD *)Object + 102) & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode((__int64 *)Object);
  }
  v7 = (__int64 *)(Object + 560);
  if ( *((char **)Object + 74) == Object + 424
    && (unsigned __int8)KiDeregisterObjectWaitBlock((volatile signed __int32 *)Object + 106, v7) )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  *(_BYTE *)(*((_QWORD *)Object + 2) + 33LL) = 1;
  v8 = *((_QWORD *)Object + 2);
  *((_DWORD *)Object + 95) = 0;
  *((_DWORD *)Object + 94) = 0;
  if ( !*(_DWORD *)(v8 + 28) || *(_BYTE *)(v8 + 32) )
  {
    v9 = 0;
  }
  else
  {
    *(_BYTE *)(v8 + 32) = 1;
    v9 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v19, (__int64)v7, v3, v4);
  OldIrql = v19.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v19.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (v19.OldIrql + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  IsEnabledDeviceUsage = Feature_4114326841__private_IsEnabledDeviceUsage();
  v17 = Object + 424;
  if ( IsEnabledDeviceUsage )
  {
    result = KeDisableTimer2((__int64)v17, 1, 1, 0LL);
  }
  else
  {
    result = KeCancelTimer2((__int64)v17, 0LL);
  }
  if ( v9 )
  {
    return IoSetIoCompletionEx3(
             *(_QWORD *)(*((_QWORD *)Object + 2) + 8LL),
             0LL,
             0LL,
             0,
             0LL,
             0,
             *(_BYTE **)(*((_QWORD *)Object + 2) + 16LL),
             0,
             0);
  }
  return result;
}
