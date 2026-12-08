/*
 * XREFs of MmDuplicateMemory
 * Callers:
 *     IopLiveDumpCapture
 *     MmCreateMirror
 *     PnprInitiateReplaceOperation
 *     PopTransitionToSleep
 * Callees:
 *     _guard_dispatch_icall
 *     CcNotifyWriteBehind
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiActOnMirrorBitmap
 *     MiLockAllMemoryLists
 *     MiLockDynamicMemoryExclusive
 *     MiMirrorBlackPhase
 *     MiMirrorBrownPhase
 *     MiMirrorVerify
 *     MiResumeFromHibernate
 *     MiUnlockAllMemoryLists
 *     MiUnlockDynamicMemoryExclusive
 *     MiUpdateMirrorBitmaps
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 */

NTSTATUS __fastcall MmDuplicateMemory(__int64 a1)
{
  int v1; // edx
  unsigned __int8 v2; // r13
  unsigned __int8 v4; // r12
  NTSTATUS result; // eax
  int v6; // esi
  struct _KTHREAD *CurrentThread; // r14
  __int64 *v8; // rax
  __int64 *v9; // rbx
  NTSTATUS v10; // edi
  int v11; // esi
  unsigned __int8 v12; // r8
  _DWORD *v13; // r10
  __int64 v14; // rdx
  NTSTATUS v15; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  __int128 v21; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  __int64 v23; // [rsp+98h] [rbp+48h] BYREF

  v1 = *(_DWORD *)(a1 + 32);
  v23 = 0LL;
  v22 = 0LL;
  v2 = 17;
  v4 = 17;
  v21 = 0LL;
  DWORD2(v21) = v1;
  if ( (v1 & 1) != 0 && (v1 & 0x404) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v1 & 8) != 0 )
  {
    v1 &= 0xFFFFFBFA;
    DWORD2(v21) = v1;
  }
  if ( (v1 & 0x400) != 0 && (v1 & 4) != 0
    || (v1 & 0xC0) != 0 && ((v1 & 0xFFFFFC2E) != 0 || (v1 & 0x11) != 0x11 || (v1 & 0x40) != 0 && (v1 & 0x80u) != 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v1 & 0xA) == 0 )
  {
    CcNotifyWriteBehind();
  }
  *(_QWORD *)&v21 = a1;
  v6 = 0;
  HIDWORD(v21) = 8;
  BYTE4(v22) = 0;
  CurrentThread = KeGetCurrentThread();
  result = KeWaitForSingleObject(
             &stru_140C67F10,
             WrVirtualMemory,
             0,
             0,
             (PLARGE_INTEGER)((unsigned __int64)&v23 & -(__int64)((WORD4(v21) & 0x200) != 0)));
  if ( result >= 0 )
  {
    if ( result == STATUS_TIMEOUT )
    {
      return STATUS_TIMEOUT;
    }
    if ( (MiFlags & 4) == 0 )
    {
      MmLockPagableSectionByHandle(ExPageLockHandle);
    }
    --CurrentThread->SpecialApcDisable;
    v8 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C67448, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C67448, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C67448, v8, (__int64)&qword_140C67448);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 18) = 1;
    }
    MiLockDynamicMemoryExclusive((__int64)MiSystemPartition, CurrentThread);
    _InterlockedIncrement(&dword_140C699A0);
    if ( !(unsigned int)MiUpdateMirrorBitmaps() )
    {
      v10 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_60:
      dword_140C67F0C = 0;
      if ( BYTE4(v22) )
      {
        _InterlockedAdd(&dword_140C6979C, 0xFFFFFFFF);
      }
      if ( qword_140C67F48 )
      {
        qword_140C67F48 = 0LL;
      }
      if ( v2 != 17 )
      {
        if ( v4 != 17 )
        {
          MiUnlockAllMemoryLists();
        }
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v2 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << (v2 + 1));
            v20 = (v19 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v19;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v2);
      }
      if ( v6 )
      {
        stru_140C67F28.Parameter = (void *)HIDWORD(v21);
        ExQueueWorkItem(&stru_140C67F28, HyperCriticalWorkQueue);
      }
      else
      {
        _InterlockedAdd(&dword_140C699A0, 0xFFFFFFFF);
        KeSetEvent(&stru_140C67F10, 0, 0);
      }
      MiUnlockDynamicMemoryExclusive((__int64)MiSystemPartition, CurrentThread);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C67448);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C67448);
      v20 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v20
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      if ( (MiFlags & 4) == 0 )
      {
        MmUnlockPagableImageSection(ExPageLockHandle);
      }
      return v10;
    }
    MiActOnMirrorBitmap((unsigned __int64 *)&xmmword_140C67F60, 1);
    v11 = 1;
    LODWORD(v22) = 0;
    if ( (BYTE8(v21) & 1) != 0 )
    {
      LODWORD(v22) = 3;
LABEL_34:
      v11 = 0;
LABEL_35:
      v10 = (*(__int64 (**)(void))a1)();
      if ( v10 < 0 )
      {
        goto LABEL_59;
      }
      dword_140C67F0C = 1;
      v10 = MiMirrorBrownPhase((__int64)&v21);
      if ( v10 < 0 )
      {
        goto LABEL_59;
      }
      if ( (BYTE8(v21) & 2) == 0 && BYTE4(v22) )
      {
        _InterlockedAdd(&dword_140C6979C, 0xFFFFFFFF);
        BYTE4(v22) = 0;
      }
      v2 = KeGetCurrentIrql();
      v10 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 8))(0LL);
      if ( v10 < 0 )
      {
        goto LABEL_59;
      }
      v4 = KeGetCurrentIrql();
      if ( *(_QWORD *)(a1 + 24) )
      {
        MiActOnMirrorBitmap((unsigned __int64 *)xmmword_140C67F50, 1);
      }
      if ( v4 < 2u )
      {
        v12 = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu )
        {
          v13 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v12 == 2 )
          {
            LODWORD(v14) = 4;
          }
          else
          {
            v14 = (-1LL << (v12 + 1)) & 4;
          }
          v13[5] |= v14;
        }
        v4 = v12;
      }
      MiLockAllMemoryLists();
      qword_140C67F48 = (__int64)CurrentThread;
      if ( BYTE4(v22) )
      {
        _InterlockedAdd(&dword_140C6979C, 0xFFFFFFFF);
        BYTE4(v22) = 0;
      }
      dword_140C67F0C = 2;
      v10 = MiMirrorBlackPhase((__int64)&v21);
      if ( v10 < 0
        || (v10 = MiMirrorVerify(a1), v10 < 0)
        || (v15 = (*(__int64 (__fastcall **)(__int64))(a1 + 8))(1LL),
            qword_140C67F48 = 0LL,
            v10 = v15,
            v15 != STATUS_WAKE_SYSTEM)
        || v11 )
      {
LABEL_59:
        v6 = 0;
      }
      else
      {
        v10 = 0;
        MiResumeFromHibernate(HIDWORD(v21));
        v6 = 1;
      }
      goto LABEL_60;
    }
    if ( (WORD4(v21) & 0x400) == 0 )
    {
      if ( (BYTE8(v21) & 4) != 0 )
      {
        HIDWORD(v21) = 7;
LABEL_33:
        LODWORD(v22) = 2;
        goto LABEL_34;
      }
      if ( (BYTE8(v21) & 8) == 0 )
      {
        goto LABEL_35;
      }
    }
    HIDWORD(v21) = 0;
    goto LABEL_33;
  }
  return result;
}
