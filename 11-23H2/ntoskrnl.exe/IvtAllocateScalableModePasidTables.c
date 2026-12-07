/*
 * XREFs of IvtAllocateScalableModePasidTables
 * Callers:
 *     IvtAllocateTranslationStructures
 *     IvtGrowPasidTable
 *     IvtSetupScalableModeDefaultPasidTables
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvAllocatePhysicalMemory
 *     IvtExtendScalableModePasidTables
 *     IvtFreeScalableModePasidTables
 *     IvtGetScalableModePasidTables
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 */

__int64 __fastcall IvtAllocateScalableModePasidTables(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 *a5)
{
  int v8; // edi
  int v9; // r9d
  unsigned int v10; // r12d
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int v14; // esi
  unsigned __int64 v15; // r13
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 *ScalableModePasidTables; // rax
  unsigned __int8 v23; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v25; // r8
  int v26; // eax
  bool v27; // zf
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 **v30; // rcx
  __int64 *v31; // rax
  __int64 *v33; // [rsp+30h] [rbp-30h] BYREF
  PHYSICAL_ADDRESS v34; // [rsp+38h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v37; // [rsp+B0h] [rbp+50h]

  v34.QuadPart = 0LL;
  v33 = 0LL;
  v8 = -1073741823;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 >= 0x100000 )
  {
    goto LABEL_40;
  }
  if ( a4 >= 0x100000 )
  {
    goto LABEL_40;
  }
  if ( a4 < a3 )
  {
    goto LABEL_40;
  }
  v9 = a4 & 0xFFFC0;
  v10 = v9 + 64;
  v37 = v9 + 64;
  if ( (a3 & 0xFFFFFFC0) > 0xFFFC0 )
  {
    goto LABEL_40;
  }
  v11 = (v10 >> 6) & 0x3FFF;
  v8 = ExtEnvAllocateMemory(1048512LL, 8 * v11 + 56, &v33);
  if ( v8 < 0 )
  {
    goto LABEL_40;
  }
  v13 = (__int64)v33;
  v14 = (8 * v11 + 4095) & 0xFFFFF000;
  v33[1] = (__int64)v33;
  *(_QWORD *)v13 = v13;
  *(_QWORD *)(v13 + 24) = v13 + 16;
  *(_QWORD *)(v13 + 16) = v13 + 16;
  *(_DWORD *)(v13 + 40) = a2;
  v15 = v13;
  *(_DWORD *)(v13 + 32) = 0;
  *(_DWORD *)(v13 + 36) = v10;
  v8 = ExtEnvAllocatePhysicalMemory(v12, v14, 0x1000u, (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272), &v34, v13 + 48);
  if ( v8 >= 0 )
  {
    memset(*(void **)(v13 + 48), 0, v14);
    v8 = IvtExtendScalableModePasidTables(a1, v13, a3);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 15 )
    {
      LODWORD(v18) = 0x8000;
    }
    else
    {
      v18 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
    }
    v13 = (__int64)v33;
    SchedulerAssist[5] |= v18;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  if ( a2 <= 0xFFFFFFFD && (ScalableModePasidTables = IvtGetScalableModePasidTables(a1, a2)) != 0LL )
  {
    v15 = v13;
    if ( v37 > *((_DWORD *)ScalableModePasidTables + 9) || a3 >= *((_DWORD *)ScalableModePasidTables + 8) )
    {
      v13 = 0LL;
      v8 = -1073741823;
      v33 = 0LL;
    }
    else
    {
      v13 = (__int64)ScalableModePasidTables;
      v33 = ScalableModePasidTables;
      v8 = 0;
    }
  }
  else if ( v8 >= 0 )
  {
    v28 = a1 + 56;
    if ( a2 > 0xFFFFFFFD )
    {
      v28 = a1 + 72;
    }
    v29 = *(_QWORD *)v28;
    if ( *(_QWORD *)(*(_QWORD *)v28 + 8LL) != v28
      || (*(_QWORD *)v13 = v29,
          *(_QWORD *)(v13 + 8) = v28,
          *(_QWORD *)(v29 + 8) = v13,
          v30 = (__int64 **)(a1 + 88),
          *(_QWORD *)v28 = v13,
          v31 = (__int64 *)(v13 + 16),
          v19 = *(_QWORD *)(a1 + 88),
          *(_QWORD *)(v19 + 8) != a1 + 88) )
    {
      __fastfail(3u);
    }
    *v31 = v19;
    v15 = 0LL;
    *(_QWORD *)(v13 + 24) = v30;
    *(_QWORD *)(v19 + 8) = v31;
    *v30 = v31;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, v20, v21);
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu && v23 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v25 = CurrentPrcb->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v27 = (v26 & v25[5]) == 0;
      v25[5] &= v26;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
      v13 = (__int64)v33;
    }
  }
  __writecr8(CurrentIrql);
  if ( v15 )
  {
    IvtFreeScalableModePasidTables(a1, v15);
  }
  if ( v8 < 0 )
  {
LABEL_40:
    *a5 = 0LL;
  }
  else
  {
    *a5 = v13;
  }
  return (unsigned int)v8;
}
