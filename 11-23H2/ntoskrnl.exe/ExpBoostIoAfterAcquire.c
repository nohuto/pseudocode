/*
 * XREFs of ExpBoostIoAfterAcquire
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     _guard_dispatch_icall
 *     ExGetExtensionTable
 *     ExpFindCurrentThread
 *     ExReleaseRundownProtection_0
 *     IoBoostThreadIoPriority
 *     KeAbProcessEffectiveIoPriorityChange
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     PsBoostThreadIoEx
 *     PsGetBaseIoPriorityThread
 */

void __fastcall ExpBoostIoAfterAcquire(__int64 a1, __int64 a2, unsigned int a3)
{
  __int16 v4; // ax
  int v7; // r8d
  __int64 v8; // r9
  int v9; // ebx
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v11; // rdx
  _QWORD *CurrentThread; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rdi
  unsigned __int64 OldIrql; // rdi
  _DWORD *SchedulerAssist; // r11
  unsigned __int8 v19; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v21; // r8
  int v22; // eax
  bool v23; // zf
  unsigned __int64 ExtensionTable; // rax
  _KLOCK_QUEUE_HANDLE v25[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(_WORD *)(a1 + 26);
  memset(v25, 0, 24);
  if ( (v4 & 8) == 0 )
  {
    v7 = 0;
    LODWORD(v8) = 4;
    if ( (v4 & 4) != 0 && (int)PsGetBaseIoPriorityThread(a2, a2, 0LL) < 2 )
    {
      v7 = v8;
    }
    v9 = v7 | 2;
    if ( (*(_BYTE *)(a1 + 26) & 2) == 0 )
    {
      v9 = v7;
    }
    if ( v9 )
    {
      v25[0].LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 96);
      v25[0].LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql != 2 )
        {
          v8 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v8;
      }
      v25[0].OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)v25, (volatile __int64 *)(a1 + 96));
      }
      else
      {
        v11 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), (__int64)v25);
        if ( v11 )
        {
          KxWaitForLockOwnerShip((__int64)v25, v11);
        }
      }
      CurrentThread = ExpFindCurrentThread(a1, a2, v25, 0, 1, a3);
      v16 = CurrentThread;
      if ( (v9 & 4) != 0 )
      {
        if ( (CurrentThread[1] & 1) != 0 )
        {
          v9 &= ~4u;
        }
        else
        {
          PsBoostThreadIoEx(a2, 0LL, 0LL, 0LL);
          *((_DWORD *)v16 + 2) |= 1u;
        }
      }
      if ( (v9 & 2) != 0 )
      {
        if ( (v16[1] & 4) != 0 )
        {
          v9 &= ~2u;
        }
        else
        {
          if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 1444)) == 1 )
          {
            KeAbProcessEffectiveIoPriorityChange(a2, 0);
          }
          *((_DWORD *)v16 + 2) |= 4u;
        }
      }
      KxReleaseQueuedSpinLock((signed __int64)v25, v13, v14, v15);
      OldIrql = v25[0].OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v19 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v19 <= 0xFu && v25[0].OldIrql <= 0xFu && v19 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v21 = CurrentPrcb->SchedulerAssist;
          v22 = ~(unsigned __int16)(-1LL << (v25[0].OldIrql + 1));
          v23 = (v22 & v21[5]) == 0;
          v21[5] &= v22;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      if ( v9 )
      {
        if ( (v9 & 4) != 0 )
        {
          IoBoostThreadIoPriority((volatile signed __int64 *)a2, 2, 0);
        }
        if ( (v9 & 2) != 0 && *(_DWORD *)(a2 + 1448) )
        {
          ExtensionTable = ExGetExtensionTable((_EX_RUNDOWN_REF *)IopIoRateExtensionHost);
          if ( ExtensionTable )
          {
            (*(void (__fastcall **)(__int64))(ExtensionTable + 16))(a2);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 64));
          }
        }
      }
    }
  }
}
