/*
 * XREFs of VmpSplitMemoryRange
 * Callers:
 *     VmSplitMemoryRange
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlRbInsertNodeEx
 *     VmpAllocateMemoryRanges
 *     VmpFreeMemoryRanges
 *     VmpLockMemoryForPin
 *     VmpProcessContextLockExclusive
 *     VmpProcessContextLockShared
 *     VmpUnlockMemoryForPin
 *     VmpVaRangeNumberOfGpaRanges
 */

__int64 __fastcall VmpSplitMemoryRange(__int64 SpinLock, unsigned __int64 a2, __int64 a3)
{
  char *MemoryRanges; // rbp
  __int64 v6; // rsi
  __int64 v8; // r12
  int v9; // edi
  _RTL_BALANCED_NODE **v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  int v19; // r12d
  __int64 v20; // rbx
  __int64 v21; // rcx
  int v22; // r12d
  __int64 v23; // rax
  unsigned __int64 v24; // rdi
  void *v25; // rax
  unsigned __int64 v26; // rdx
  BOOLEAN v27; // r8
  _RTL_BALANCED_NODE *v28; // r8
  unsigned __int64 v29; // rax
  __int64 *v30; // rdi
  __int64 v31; // r14
  __int64 *v32; // rsi
  _RTL_BALANCED_NODE **v33; // rbx
  __int64 v34; // rbp
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int64 v37; // rdx
  BOOLEAN v38; // r8
  _RTL_BALANCED_NODE *v39; // r8
  unsigned __int64 v40; // rax
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r9
  _DWORD *v43; // r8
  int v44; // eax
  __int64 v46; // [rsp+40h] [rbp-68h]
  void *v47; // [rsp+48h] [rbp-60h] BYREF
  void *v48; // [rsp+50h] [rbp-58h]
  __int64 v49; // [rsp+58h] [rbp-50h]
  __int64 v50; // [rsp+60h] [rbp-48h]
  __int64 v51; // [rsp+68h] [rbp-40h]
  int v52; // [rsp+B0h] [rbp+8h]
  int v53; // [rsp+C0h] [rbp+18h]
  __int64 v54; // [rsp+C8h] [rbp+20h]

  v53 = 1;
  MemoryRanges = 0LL;
  v48 = 0LL;
  v47 = 0LL;
  v6 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v54 = 0LL;
  v46 = 0LL;
  v52 = 0;
  v8 = VmpProcessContextLockShared((PEX_SPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 72) != a3 )
  {
    v9 = -1073740007;
    goto LABEL_74;
  }
  v10 = (_RTL_BALANCED_NODE **)(SpinLock + 24);
  v11 = *(_QWORD *)(SpinLock + 24);
  if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 && v11 )
  {
    v11 ^= (unsigned __int64)v10;
  }
  while ( v11 )
  {
    if ( a2 <= *(_QWORD *)(v11 + 32) )
    {
      if ( a2 >= *(_QWORD *)(v11 + 24) )
      {
        break;
      }
      v12 = *(_QWORD *)v11;
    }
    else
    {
      v12 = *(_QWORD *)(v11 + 8);
    }
    if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 && v12 )
    {
      v11 ^= v12;
    }
    else
    {
      v11 = v12;
    }
  }
  if ( !v11 )
  {
    v9 = -1073741172;
LABEL_18:
    v6 = 0LL;
    goto LABEL_74;
  }
  if ( a2 == *(_QWORD *)(v11 + 32) )
  {
    v9 = -1073741503;
    goto LABEL_18;
  }
  v13 = VmpVaRangeNumberOfGpaRanges(v11);
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v18 = (v17 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8((unsigned __int8)v8);
  v53 = 0;
  MemoryRanges = VmpAllocateMemoryRanges(v13);
  if ( !MemoryRanges )
  {
    v19 = 0;
    v9 = -1073741670;
    v20 = 0LL;
    goto LABEL_89;
  }
  if ( *(_QWORD *)(v11 + 56) )
  {
    v21 = *(_QWORD *)(v11 + 32);
    v22 = *(_DWORD *)(v11 + 64);
    v23 = v21 - *(_QWORD *)(v11 + 24);
    v50 = *(_QWORD *)(v11 + 24);
    v49 = v23 + 1;
    v19 = v22 & 1;
    v54 = a2 + 1;
    v46 = v21 - a2;
    v9 = VmpLockMemoryForPin(SpinLock, a2 + 1, v21 - a2, v19, &v47);
    if ( v9 < 0 )
    {
      goto LABEL_88;
    }
    v24 = a2 + 1;
    v52 = v19;
  }
  else
  {
    v24 = a2 + 1;
  }
  v8 = VmpProcessContextLockExclusive((PEX_SPIN_LOCK)SpinLock);
  v51 = a2 - *(_QWORD *)(v11 + 24) + 1;
  *((_QWORD *)MemoryRanges + 4) = *(_QWORD *)(v11 + 32);
  v25 = v47;
  v47 = 0LL;
  *((_QWORD *)MemoryRanges + 3) = v24;
  *(_QWORD *)(v11 + 32) = a2;
  *((_QWORD *)MemoryRanges + 7) = v25;
  *((_DWORD *)MemoryRanges + 16) = v52 | *((_DWORD *)MemoryRanges + 16) & 0xFFFFFFFE;
  v18 = (*(_BYTE *)(SpinLock + 32) & 1) == 0;
  v26 = (unsigned __int64)*v10;
  v48 = *(void **)(v11 + 56);
  if ( !v18 && v26 )
  {
    v26 ^= (unsigned __int64)v10;
  }
  v27 = 0;
  if ( !v26 )
  {
    goto LABEL_52;
  }
  v28 = (_RTL_BALANCED_NODE *)*((_QWORD *)MemoryRanges + 3);
  while ( 1 )
  {
    if ( (unsigned __int64)v28 <= *(_QWORD *)(v26 + 32) && (unsigned __int64)v28 < *(_QWORD *)(v26 + 24) )
    {
      v29 = *(_QWORD *)v26;
      if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 )
      {
        if ( !v29 )
        {
          goto LABEL_45;
        }
        v29 ^= v26;
      }
      if ( !v29 )
      {
LABEL_45:
        v27 = 0;
        goto LABEL_52;
      }
      goto LABEL_50;
    }
    v29 = *(_QWORD *)(v26 + 8);
    if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 )
    {
      if ( !v29 )
      {
        break;
      }
      v29 ^= v26;
    }
    if ( !v29 )
    {
      break;
    }
LABEL_50:
    v26 = v29;
  }
  v27 = 1;
LABEL_52:
  RtlRbInsertNodeEx((PRTL_RB_TREE)(SpinLock + 24), (PRTL_BALANCED_NODE)v26, v27, (PRTL_BALANCED_NODE)MemoryRanges);
  v30 = (__int64 *)*((_QWORD *)MemoryRanges + 5);
  v31 = v11 + 40;
  v32 = *(__int64 **)(v11 + 40);
  v33 = (_RTL_BALANCED_NODE **)(SpinLock + 8);
  v34 = v51;
  while ( 1 )
  {
    v35 = v34 + v32[6];
    v30[6] = v35;
    v30[7] = v32[7];
    v36 = v35 - 1;
    LODWORD(v35) = *((_DWORD *)v32 + 16);
    v32[7] = v36;
    *((_DWORD *)v30 + 16) ^= (*((_DWORD *)v30 + 16) ^ v35) & 1;
    v37 = (unsigned __int64)*v33;
    if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v37 )
    {
      v37 ^= (unsigned __int64)v33;
    }
    v38 = 0;
    if ( v37 )
    {
      v39 = (_RTL_BALANCED_NODE *)v30[6];
      while ( 1 )
      {
        if ( (unsigned __int64)v39 > *(_QWORD *)(v37 + 32) || (unsigned __int64)v39 >= *(_QWORD *)(v37 + 24) )
        {
          v40 = *(_QWORD *)(v37 + 8);
          if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 )
          {
            if ( !v40 )
            {
              goto LABEL_70;
            }
            v40 ^= v37;
          }
          if ( !v40 )
          {
LABEL_70:
            v38 = 1;
            break;
          }
        }
        else
        {
          v40 = *(_QWORD *)v37;
          if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 )
          {
            if ( !v40 )
            {
              goto LABEL_64;
            }
            v40 ^= v37;
          }
          if ( !v40 )
          {
LABEL_64:
            v38 = 0;
            break;
          }
        }
        v37 = v40;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(SpinLock + 8), (PRTL_BALANCED_NODE)v37, v38, (PRTL_BALANCED_NODE)v30 + 1);
    v32 = (__int64 *)*v32;
    if ( v32 == (__int64 *)v31 )
    {
      break;
    }
    v30 = (__int64 *)*v30;
  }
  ++*(_QWORD *)(SpinLock + 40);
  MemoryRanges = 0LL;
  v6 = v46;
  v9 = 0;
LABEL_74:
  if ( v8 != -1 )
  {
    if ( v53 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)SpinLock);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v41 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && (unsigned __int8)v8 <= 0xFu && v41 >= 2u )
      {
        v42 = KeGetCurrentPrcb();
        v43 = v42->SchedulerAssist;
        v44 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
        v18 = (v44 & v43[5]) == 0;
        v43[5] &= v44;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v42);
        }
      }
    }
    __writecr8((unsigned __int8)v8);
  }
  v19 = v52;
  if ( v48 )
  {
    v20 = v54;
    VmpUnlockMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v48, v54, v6, v50, v49, v52);
    goto LABEL_89;
  }
LABEL_88:
  v20 = v54;
LABEL_89:
  if ( v47 )
  {
    VmpUnlockMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v47, v20, v46, v20, v46, v19);
  }
  if ( MemoryRanges )
  {
    VmpFreeMemoryRanges(MemoryRanges);
  }
  return (unsigned int)v9;
}
