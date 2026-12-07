/*
 * XREFs of ExpWorkerFactoryCompletionPacketRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     IoSetIoCompletionEx3
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiHaltOnAddressWakeEntireList
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpWorkerFactoryCompletionPacketRoutine(
        _IO_MINI_COMPLETION_PACKET_USER *MiniPacket,
        PVOID Context,
        __int64 a3,
        _DWORD *SchedulerAssist)
{
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v6; // rdx
  int v7; // esi
  bool v8; // zf
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // r10
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  signed __int32 v17[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int64 *v19; // [rsp+58h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-18h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v20 = 0LL;
  v18 = 0LL;
  v19 = (volatile signed __int64 *)Context;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v11) = 4;
    }
    else
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    a3 = (unsigned int)v11 | SchedulerAssist[5];
    SchedulerAssist[5] = a3;
  }
  LOBYTE(v20) = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v18, (volatile __int64 *)Context);
  }
  else
  {
    v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)Context, (__int64)&v18);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&v18, v6);
    }
  }
  v7 = 0;
  if ( *((_BYTE *)Context + 34) )
  {
    v7 = 2;
    goto LABEL_8;
  }
  if ( *((_BYTE *)Context + 33) )
  {
    if ( !*((_DWORD *)Context + 7) )
    {
      goto LABEL_8;
    }
    v7 = 1;
  }
  else
  {
    v8 = (*((_DWORD *)Context + 6))-- == 1;
    if ( v8 )
    {
LABEL_8:
      *((_BYTE *)Context + 32) = 0;
      goto LABEL_9;
    }
    v7 = 1;
  }
LABEL_9:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    KiReleaseQueuedSpinLockInstrumented(&v18, retaddr, a3, (__int64)SchedulerAssist);
    goto LABEL_12;
  }
  _m_prefetchw(&v18);
  v9 = v18;
  if ( !v18 )
  {
    if ( (__int64 *)_InterlockedCompareExchange64(v19, 0LL, (signed __int64)&v18) == &v18 )
    {
      goto LABEL_12;
    }
    v9 = KxWaitForLockChainValid(&v18);
  }
  v18 = 0LL;
  v12 = (unsigned __int8)v19;
  if ( ((v12 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v9 + 8), (__int64)v19)) & 4) != 0 )
  {
    _InterlockedOr(v17, 0);
    KiHaltOnAddressWakeEntireList(_InterlockedExchange64(&KiHaltOnAddressHashTable[((unsigned __int64)(v9 + 8) >> 5) & 0x7F], 0LL));
  }
LABEL_12:
  v10 = (unsigned __int8)v20;
  if ( (_DWORD)KiIrqlFlags )
  {
    v13 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v13 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v15 = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
      v8 = (v16 & v15[5]) == 0;
      v15[5] &= v16;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      IoSetIoCompletionEx3(*((_QWORD *)Context + 1), 0LL, 0LL, 0, 0LL, 0, *((_BYTE **)Context + 2), 0, 0);
    }
    else
    {
      IoFreeMiniCompletionPacket(*((PIO_MINI_COMPLETION_PACKET_USER *)Context + 2));
      ExFreePoolWithTag(Context, 0);
    }
  }
}
