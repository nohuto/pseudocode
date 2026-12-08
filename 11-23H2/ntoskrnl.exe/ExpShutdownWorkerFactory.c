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
  PVOID *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rax
  char v6; // si
  unsigned __int64 OldIrql; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  int IsEnabledDeviceUsage; // eax
  char *v14; // rcx
  char result; // al
  _KLOCK_QUEUE_HANDLE v16; // [rsp+50h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)*((_QWORD *)Object + 2);
  memset(&v16, 0, sizeof(v16));
  KeAcquireInStackQueuedSpinLock(v2, &v16);
  v3 = (PVOID *)(Object + 72);
  v4 = 4LL;
  *((_DWORD *)Object + 102) = *((_DWORD *)Object + 102) & 0xFFFFFFF8 | 4;
  do
  {
    if ( *v3 )
    {
      ObfDereferenceObject(*v3);
      *v3 = 0LL;
    }
    ++v3;
    --v4;
  }
  while ( v4 );
  if ( (*((_DWORD *)Object + 102) & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode((__int64 *)Object);
  }
  if ( *((char **)Object + 74) == Object + 424
    && (unsigned __int8)KiDeregisterObjectWaitBlock((volatile signed __int32 *)Object + 106, (__int64 *)Object + 70) )
  {
    ObfDereferenceObjectWithTag(Object, 'tlfD');
  }
  *(_BYTE *)(*((_QWORD *)Object + 2) + 33LL) = 1;
  v5 = *((_QWORD *)Object + 2);
  *((_DWORD *)Object + 95) = 0;
  *((_DWORD *)Object + 94) = 0;
  if ( !*(_DWORD *)(v5 + 28) || *(_BYTE *)(v5 + 32) )
  {
    v6 = 0;
  }
  else
  {
    *(_BYTE *)(v5 + 32) = 1;
    v6 = 1;
  }
  KxReleaseQueuedSpinLock(&v16);
  OldIrql = v16.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v16.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << (v16.OldIrql + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  IsEnabledDeviceUsage = Feature_4114326841__private_IsEnabledDeviceUsage();
  v14 = Object + 424;
  if ( IsEnabledDeviceUsage )
  {
    result = KeDisableTimer2((__int64)v14, 1, 1, 0LL);
  }
  else
  {
    result = KeCancelTimer2((__int64)v14);
  }
  if ( v6 )
  {
    return IoSetIoCompletionEx3(
             *(_QWORD *)(*((_QWORD *)Object + 2) + 8LL),
             0LL,
             0LL,
             0,
             0LL,
             0,
             *(PIO_MINI_COMPLETION_PACKET_USER *)(*((_QWORD *)Object + 2) + 16LL),
             0,
             0);
  }
  return result;
}
