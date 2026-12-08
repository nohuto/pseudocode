/*
 * XREFs of CcFlushCachePostProcessOneRange
 * Callers:
 *     CcAsyncLazywriteWorkerMulti
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 * Callees:
 *     CcIsFatalWriteError
 *     CcPerfLogFlushSection
 *     CcPostDeferredWrites
 *     CcReleaseByteRangeFromWrite
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmFlushSection
 */

bool __fastcall CcFlushCachePostProcessOneRange(__int64 a1)
{
  __int64 v1; // r13
  bool v2; // zf
  _QWORD *v3; // r14
  __int64 v4; // rsi
  char v6; // di
  char v7; // bp
  __int64 v8; // r12
  __int64 *v9; // r15
  NTSTATUS v10; // edx
  char v11; // al
  __int64 v12; // r9
  int v13; // r8d
  unsigned int v14; // r8d
  __int64 v15; // rax
  signed __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 OldIrql; // r15
  int v20; // r13d
  __int64 v21; // r14
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v25; // eax
  int v26; // eax
  NTSTATUS v27; // ecx
  unsigned __int64 v28; // r13
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  bool v33; // al
  int v34; // ecx
  _QWORD *v35; // [rsp+30h] [rbp-88h]
  __int64 v36; // [rsp+38h] [rbp-80h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  __int128 v38; // [rsp+58h] [rbp-60h]
  __int64 v39; // [rsp+68h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp+8h]
  unsigned int v41; // [rsp+C8h] [rbp+10h]
  __int64 v42; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v43; // [rsp+D8h] [rbp+20h]

  v1 = *(_QWORD *)a1;
  v2 = *(_DWORD *)(a1 + 60) == 0;
  v3 = *(_QWORD **)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 16);
  v6 = *(_BYTE *)(a1 + 132);
  v7 = *(_BYTE *)(a1 + 133);
  v8 = *(_QWORD *)(a1 + 112);
  v9 = *(__int64 **)(a1 + 24);
  v39 = 0LL;
  v36 = *(_QWORD *)(a1 + 8);
  v41 = *(_DWORD *)(a1 + 104);
  v38 = 0LL;
  v43 = v1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v35 = v3;
  if ( !v2 )
  {
    goto LABEL_7;
  }
  v10 = *(_DWORD *)v8;
  if ( *(int *)v8 >= 0 )
  {
    if ( (*(_DWORD *)(v4 + 152) & 0x400) == 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
      *(_DWORD *)(v4 + 152) |= 0x400u;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
          v25 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v2 = (v25 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v25;
          if ( v2 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
    if ( v6 )
    {
      __incgsdword(0x846Cu);
      __addgsdword(0x8470u, (unsigned int)(*(_DWORD *)(a1 + 48) + 4095) >> 12);
    }
    *(_DWORD *)(a1 + 240) += (unsigned int)(*(_DWORD *)(a1 + 48) + 4095) >> 12;
    goto LABEL_7;
  }
  v20 = *(_DWORD *)(a1 + 48);
  v42 = *(_QWORD *)(a1 + 40);
  v40 = v20;
  if ( !CcIsFatalWriteError(v4, v10) )
  {
    *(_DWORD *)(a1 + 64) = 1;
    goto LABEL_31;
  }
  v21 = v43;
  do
  {
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      CcPerfLogFlushSection(*(_QWORD *)(a1 + 168), v4, &v42, 4096, *(_DWORD *)(a1 + 56));
    }
    *(_DWORD *)v8 = v6 != 0 ? 0x80000016 : 0;
    v26 = MmFlushSection(v9, (unsigned __int64 *)&v42, 4096LL, 0LL, (_DWORD *)v8, *(_DWORD *)(a1 + 56));
    if ( v26 < 0 )
    {
      v27 = *(_DWORD *)v8;
      if ( v6 )
      {
        if ( v27 != STATUS_VERIFY_REQUIRED )
        {
          goto LABEL_47;
        }
      }
      else if ( v27 )
      {
        goto LABEL_47;
      }
      *(_DWORD *)v8 = v26;
    }
LABEL_47:
    if ( *(int *)v8 < 0 )
    {
      v33 = CcIsFatalWriteError(v4, *(_DWORD *)v8);
      v34 = *(_DWORD *)(a1 + 128);
      if ( !v33 )
      {
        *(_DWORD *)(a1 + 64) = 1;
        if ( v34 )
        {
          goto LABEL_61;
        }
LABEL_60:
        *(_DWORD *)(a1 + 128) = *(_DWORD *)v8;
        goto LABEL_61;
      }
      if ( !v34 )
      {
        goto LABEL_60;
      }
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v21 + 768), &LockHandle);
      *(_DWORD *)(v4 + 152) |= 0x400u;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v28 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v29 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && LockHandle.OldIrql <= 0xFu && v29 >= 2u )
        {
          v30 = KeGetCurrentPrcb();
          v31 = v30->SchedulerAssist;
          v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v2 = (v32 & v31[5]) == 0;
          v31[5] &= v32;
          if ( v2 )
          {
            KiRemoveSystemWorkPriorityKick(v30);
          }
        }
      }
      __writecr8(v28);
      v20 = v40;
    }
LABEL_61:
    v42 += 4096LL;
    v2 = v20 == 4096;
    v20 -= 4096;
    v40 = v20;
  }
  while ( !v2 );
  v3 = v35;
LABEL_31:
  v1 = v43;
LABEL_7:
  v11 = *(_DWORD *)(a1 + 60) || *(_DWORD *)(a1 + 64);
  CcReleaseByteRangeFromWrite(v4, (__int64 *)(a1 + 40), *(_DWORD *)(a1 + 48), *(_WORD **)(a1 + 120), v11);
  v12 = *(unsigned int *)(a1 + 48);
  v13 = *(_DWORD *)(a1 + 52);
  *(_QWORD *)(a1 + 216) += v12;
  v14 = v12 + v13;
  *(_DWORD *)(a1 + 52) = v14;
  if ( v14 >= 0x40000 && **(_QWORD **)(a1 + 176) != *(_QWORD *)(a1 + 176) )
  {
    CcPostDeferredWrites(v1, v36);
    *(_DWORD *)(a1 + 52) = 0;
  }
  if ( v6 && !v7 )
  {
    v15 = **(_QWORD **)(a1 + 176) == *(_QWORD *)(a1 + 176) ? CcIdleDelayTick / 0xAu : (unsigned int)CcIdleDelayTick;
    *(_QWORD *)(a1 + 152) = *(_QWORD *)(a1 + 144) + v15;
    if ( (__int64)SharedUserData.TickCountQuad > *(_QWORD *)(a1 + 152) )
    {
      *(_QWORD *)(v8 + 8) = 35422LL;
      return 0;
    }
  }
  if ( v3 )
  {
    v17 = *(_QWORD *)(a1 + 40) + *(unsigned int *)(a1 + 48);
    *(_QWORD *)(a1 + 40) = v17;
    v18 = *v3;
    if ( *v3 + v41 > v17 )
    {
      *(_QWORD *)(a1 + 32) = v17;
      *(_DWORD *)(a1 + 48) = v41 + v18 - v17;
      goto LABEL_17;
    }
    return 0;
  }
LABEL_17:
  if ( !*(_BYTE *)(a1 + 193) )
  {
    return 1;
  }
  *(_QWORD *)(a1 + 200) += *(unsigned int *)(a1 + 48);
  return *(_QWORD *)(a1 + 216) >> 12 < *(_QWORD *)(a1 + 208);
}
