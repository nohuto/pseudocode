/*
 * XREFs of MiTrimOrAgeWorkingSet
 * Callers:
 *     MiProcessWorkingSets
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiAgeWorkingSet
 *     MiAttachWorkingSet
 *     MiCaptureAndResetWorkingSetAccessBits
 *     MiCheckAndProcessCcAccessLog
 *     MiComputeTrimAmount
 *     MiDetachAndUnlockWorkingSet
 *     MiDrainOldAccessBuffers
 *     MiEmptyWorkingSetInitiate
 *     MiLockWorkingSetShared
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetShared
 *     PfLogForegroundProcess
 */

__int64 __fastcall MiTrimOrAgeWorkingSet(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r14
  char v7; // al
  char v8; // r11
  unsigned int v9; // r15d
  volatile unsigned __int64 TickCountQuad; // rsi
  int v11; // r12d
  unsigned int v12; // ebp
  __int64 v13; // r8
  char v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // rdx
  int v19; // r8d
  char v20; // dl
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int64 v25; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v29; // eax
  bool v30; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  char v32; // [rsp+90h] [rbp+18h]
  int v33; // [rsp+90h] [rbp+18h]

  if ( *(_BYTE *)(a1 + 186) == 2 && (*(_BYTE *)(a1 + 184) & 7) == 0 )
  {
    PfLogForegroundProcess(a1);
  }
  if ( (a3 & 0x300) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 184) & 7) != 0 )
    {
      a3 &= 0xFFFFFCFF;
    }
    else if ( !*(_QWORD *)(a1 - 400) )
    {
      a3 &= ~0x100u;
    }
    if ( !a3 )
    {
      return 0LL;
    }
  }
  v6 = *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a1 + 174)) + 16920LL);
  MiAttachWorkingSet(a1);
  if ( (a3 & 4) != 0 )
  {
    MiEmptyWorkingSetInitiate(a1, 0, 0LL, -1LL);
  }
  v7 = MiLockWorkingSetShared(a1);
  v32 = v7;
  v8 = v7;
  if ( (a3 & 0x300) != 0 )
  {
    MiTrimWorkingSet(a1, *(_QWORD *)(a1 + 144), v7, 0, 2);
    v8 = v32;
  }
  if ( (a3 & 0x80u) != 0 )
  {
    MiTrimWorkingSet(a1, *(_QWORD *)(a1 + 144), v8, 0, 4);
    v8 = v32;
  }
  v9 = *(unsigned __int16 *)(v6 + 2346);
  TickCountQuad = 0LL;
  v11 = 0;
  v12 = 0;
  if ( (a3 & 1) != 0 )
  {
    *(_BYTE *)(a2 + 1) = *((_BYTE *)MiTrimPassToAge + (*(_BYTE *)a2 & 0x7F));
    v25 = MiComputeTrimAmount(a2, a1);
    if ( v25 )
    {
      *(_QWORD *)(a2 + 96) += MiTrimWorkingSet(a1, v25, v32, *(unsigned __int8 *)(a2 + 1), 17);
    }
    v19 = 0;
    if ( ((*(_BYTE *)a2 & 0x7F) == 0 && *(char *)a2 >= 0 || (*(_BYTE *)a2 & 0x7F) == 4) && *(_WORD *)(v6 + 2346) )
    {
      v19 = 1;
    }
    if ( *(_BYTE *)(a2 + 4) != 1 )
    {
      goto LABEL_15;
    }
    v20 = v32;
  }
  else
  {
    if ( (a3 & 2) != 0 )
    {
      v12 = MiAgeWorkingSet(a1, v8, 1, *(unsigned __int16 *)(v6 + 2346));
      v11 = 1;
      if ( !v12 && *(_BYTE *)(v6 + 55) && v9 - 1 <= 8 )
      {
        v12 = MiAgeWorkingSet(a1, v32, 2, 0xAu);
      }
      goto LABEL_15;
    }
    if ( (a3 & 0x20) != 0 )
    {
      v19 = 1;
      v20 = v8;
    }
    else
    {
      if ( (a3 & 0x40) == 0 )
      {
        goto LABEL_16;
      }
      v19 = 2;
      v20 = v8;
    }
  }
  v12 = MiAgeWorkingSet(a1, v20, v19, v9);
  v11 = 1;
LABEL_15:
  v8 = v32;
LABEL_16:
  if ( !v12 )
  {
    if ( v11 )
    {
      v13 = 8LL;
      v14 = 3;
      if ( *(_BYTE *)(a1 + 186) != 2 )
      {
        v14 = 1;
      }
      v15 = a2 + 8;
      do
      {
        v16 = *(_QWORD *)(a1 - a2 + v15 + 32);
        v15 += 8LL;
        *(_QWORD *)(v15 - 8) += v16 >> v14;
        --v13;
      }
      while ( v13 );
    }
    if ( (a3 & 0x10) != 0 || (a3 & 8) != 0 )
    {
      MiCaptureAndResetWorkingSetAccessBits(a1, v8, a3);
    }
    TickCountQuad = SharedUserData.TickCountQuad;
    MiDrainOldAccessBuffers(a1, SharedUserData.TickCountQuad);
  }
  MiUnlockWorkingSetShared(a1, v32);
  MiDetachAndUnlockWorkingSet(a1, v17);
  if ( (*(_BYTE *)(a1 + 184) & 7) == 1 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
    v33 = *(_DWORD *)(a1 + 184);
    BYTE1(v33) = BYTE1(v33) & 0xF9 | 4;
    *(_WORD *)(a1 + 184) = v33;
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v21, v22, v23);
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
        v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v30 = (v29 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v29;
        if ( v30 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( !v12 )
  {
    MiCheckAndProcessCcAccessLog(TickCountQuad, a3 & 0x18);
  }
  return v12;
}
