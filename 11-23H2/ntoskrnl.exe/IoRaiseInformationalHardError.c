/*
 * XREFs of IoRaiseInformationalHardError
 * Callers:
 *     DifIoRaiseInformationalHardErrorWrapper
 *     FsRtlLogCcFlushError
 *     MiCauseOverCommitPopup
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeReleaseSemaphoreEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memcmp
 *     memmove
 */

BOOLEAN __stdcall IoRaiseInformationalHardError(NTSTATUS ErrorStatus, PUNICODE_STRING String, PKTHREAD Thread)
{
  _QWORD *Pool2; // rax
  _QWORD *v8; // rbx
  PVOID v9; // rax
  PVOID v10; // rsi
  unsigned __int64 v11; // rdi
  const void *v12; // rcx
  __int64 v13; // rsi
  int v14; // ebp
  const void *v15; // rcx
  _QWORD *v16; // rax
  unsigned __int8 v17; // cl
  struct _KPRCB *v18; // r9
  _DWORD *v19; // r8
  int v20; // eax
  bool v21; // zf
  void *v22; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r11
  _DWORD *SchedulerAssist; // r9
  int v26; // edx

  if ( !IopInitSystemCompletedEnoughForReInitRoutines )
  {
    return 0;
  }
  if ( Thread )
  {
    if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x10) != 0 )
    {
      return 0;
    }
  }
  else if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x10) != 0 )
  {
    return 0;
  }
  if ( ErrorStatus == STATUS_VDM_HARD_ERROR
    || ErrorStatus == STATUS_UNHANDLED_EXCEPTION
    || ErrorStatus == STATUS_SERVICE_NOTIFICATION
    || !Thread && dword_140C5DDDC >= 25 )
  {
    return 0;
  }
  if ( dword_140C5DDFC > 25 )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'rEoI');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  *((_DWORD *)Pool2 + 4) = ErrorStatus;
  if ( String && String->Length )
  {
    v9 = ExAllocatePool2(POOL_FLAG_NON_PAGED, String->Length, 'rEoI');
    if ( !v9 )
    {
LABEL_47:
      ExFreePoolWithTag(v8, 0);
      return 0;
    }
    *((_WORD *)v8 + 12) = String->Length;
    *((_WORD *)v8 + 13) = String->Length;
    v8[4] = v9;
    memmove(v9, String->Buffer, String->Length);
  }
  if ( !Thread )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&qword_140C5DDD0);
    if ( dword_140C5DDDC < 25
      && (!IopCurrentHardError
       || *((_DWORD *)v8 + 4) != *(_DWORD *)(IopCurrentHardError + 16)
       || ((v12 = (const void *)v8[4]) != 0LL || *(_QWORD *)(IopCurrentHardError + 32))
       && (*((_WORD *)v8 + 12) != *(_WORD *)(IopCurrentHardError + 24)
        || memcmp(v12, *(const void **)(IopCurrentHardError + 32), *((unsigned __int16 *)v8 + 12)))) )
    {
      v13 = qword_140C5DDC0;
      if ( (__int64 *)qword_140C5DDC0 == &qword_140C5DDC0 )
      {
LABEL_35:
        v16 = (_QWORD *)qword_140C5DDC8;
        if ( *(__int64 **)qword_140C5DDC8 != &qword_140C5DDC0 )
        {
          __fastfail(3u);
        }
        v8[1] = qword_140C5DDC8;
        *v8 = &qword_140C5DDC0;
        *v16 = v8;
        qword_140C5DDC8 = (__int64)v8;
        KeReleaseSemaphoreEx((_KSEMAPHORE *)&byte_140C5DDD8, 0, 1);
        if ( !byte_140C5DDF8 )
        {
          byte_140C5DDF8 = 1;
          ExQueueWorkItem(&IopHardError, DelayedWorkQueue);
        }
        KxReleaseSpinLock((volatile signed __int64 *)&qword_140C5DDD0);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v11 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
            v21 = (v26 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v26;
            if ( v21 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v11);
        return 1;
      }
      v14 = *((_DWORD *)v8 + 4);
      while ( 1 )
      {
        if ( v14 == *(_DWORD *)(v13 + 16) )
        {
          v15 = (const void *)v8[4];
          if ( !v15 && !*(_QWORD *)(v13 + 32) )
          {
            break;
          }
          if ( *((_WORD *)v8 + 12) == *(_WORD *)(v13 + 24)
            && !memcmp(v15, *(const void **)(v13 + 32), *((unsigned __int16 *)v8 + 12)) )
          {
            break;
          }
        }
        v13 = *(_QWORD *)v13;
        if ( (__int64 *)v13 == &qword_140C5DDC0 )
        {
          goto LABEL_35;
        }
      }
    }
    KxReleaseSpinLock((volatile signed __int64 *)&qword_140C5DDD0);
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v17 >= 2u )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        v21 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
    }
    __writecr8(v11);
    goto LABEL_45;
  }
  v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'CPAK');
  if ( !v10 )
  {
LABEL_45:
    v22 = (void *)v8[4];
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    goto LABEL_47;
  }
  _InterlockedIncrement(&dword_140C5DDFC);
  KeInitializeApc(
    (__int64)v10,
    Thread,
    0,
    (__int64)SC_ENV::Free,
    0LL,
    (__int64)IopRaiseInformationalHardError,
    0,
    (__int64)v8);
  KeInsertQueueApc((__int64)v10, 0LL, 0LL, 0);
  return 1;
}
