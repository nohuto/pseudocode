/*
 * XREFs of VmpRemoveMemoryRange
 * Callers:
 *     VmDeleteMemoryRange
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     RtlRbRemoveNode
 *     VmpFreeMemoryRanges
 *     VmpInvalidateSlatBatched
 *     VmpProcessContextLockExclusive
 *     VmpUnlockMemoryForPin
 *     VmpVaRangeCheckPinnedGpaRanges
 *     VmpVaRangeNumberOfGpaRanges
 */

__int64 __fastcall VmpRemoveMemoryRange(
        PEX_SPIN_LOCK SpinLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  _RTL_BALANCED_NODE *v6; // rdi
  void *v7; // rsi
  int v8; // r12d
  unsigned int v12; // ebx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rax
  _RTL_BALANCED_NODE *v16; // rbx
  __int64 ParentValue; // rdi
  __int64 v18; // r8
  int v19; // eax
  int v20; // r12d
  _RTL_BALANCED_NODE *v21; // rdx
  _RTL_BALANCED_NODE *v22; // rcx
  __int64 v23; // r14
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  _RTL_BALANCED_NODE *v27; // r11
  bool v28; // zf
  unsigned __int64 v29; // rax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v33; // eax
  _RTL_BALANCED_NODE *P; // [rsp+40h] [rbp-78h]
  unsigned __int64 v36; // [rsp+48h] [rbp-70h]
  __int64 v37; // [rsp+50h] [rbp-68h]
  __int64 v38; // [rsp+58h] [rbp-60h]
  char *v39; // [rsp+60h] [rbp-58h]
  unsigned __int64 v40; // [rsp+68h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v42; // [rsp+C8h] [rbp+10h]
  __int64 v43; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 v44; // [rsp+D8h] [rbp+20h]

  v44 = a4;
  v39 = 0LL;
  v6 = 0LL;
  P = 0LL;
  v7 = 0LL;
  v41 = 0LL;
  v8 = 0;
  v36 = 0LL;
  v38 = 0LL;
  v42 = a4 + a2 - 1;
  v40 = a3 + a4;
  v37 = a3 + a4 - 1;
  v43 = VmpProcessContextLockExclusive(SpinLock);
  if ( *((_QWORD *)SpinLock + 9) == a5 )
  {
    VmpInvalidateSlatBatched(SpinLock, a3, a2, a4, &v43, 1);
    v13 = (unsigned __int64)(SpinLock + 2);
    v14 = *((_QWORD *)SpinLock + 1);
    if ( (SpinLock[4] & 1) != 0 && v14 )
    {
      v14 ^= v13;
    }
    while ( v14 )
    {
      if ( a3 <= *(_QWORD *)(v14 + 32) )
      {
        if ( a3 >= *(_QWORD *)(v14 + 24) )
        {
          break;
        }
        v15 = *(_QWORD *)v14;
      }
      else
      {
        v15 = *(_QWORD *)(v14 + 8);
      }
      if ( (SpinLock[4] & 1) != 0 && v15 )
      {
        v14 ^= v15;
      }
      else
      {
        v14 = v15;
      }
    }
    if ( !v14 || (v16 = (_RTL_BALANCED_NODE *)(v14 - 24), v14 == 24) )
    {
      v12 = -1073741172;
      goto LABEL_52;
    }
    ParentValue = v16->ParentValue;
    v18 = *(_QWORD *)(ParentValue + 32);
    v36 = *(_QWORD *)(ParentValue + 24);
    v38 = v18 - v36 + 1;
    if ( v16[2].Children[0] == (_RTL_BALANCED_NODE *)a3
      && v16[2].Children[1] == (_RTL_BALANCED_NODE *)v37
      && v36 == a2
      && v18 == v42 )
    {
      v19 = *(_DWORD *)&v16[2].0;
      if ( (v19 & 1) != 0 )
      {
        *(_DWORD *)&v16[2].0 = v19 & 0xFFFFFFFE;
        v20 = *(_DWORD *)(ParentValue + 64);
        v41 = VmpVaRangeCheckPinnedGpaRanges(ParentValue);
        v8 = v20 & 1;
      }
      RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 2), (PRTL_BALANCED_NODE)v14);
      v16[1].ParentValue = -1LL;
      v21 = v16->Children[0];
      v22 = v16->Children[1];
      if ( v16->Children[0]->Children[1] != v16 || v22->Children[0] != v16 )
      {
        __fastfail(3u);
      }
      v22->Children[0] = v21;
      v21->Children[1] = v22;
      P = v16;
      if ( *(_QWORD *)(ParentValue + 40) == ParentValue + 40 )
      {
        RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 6), (PRTL_BALANCED_NODE)ParentValue);
        *(_QWORD *)(ParentValue + 16) = -1LL;
        v39 = (char *)ParentValue;
      }
      v23 = v44;
      goto LABEL_29;
    }
    if ( (unsigned __int64)VmpVaRangeNumberOfGpaRanges(ParentValue) > 1 )
    {
LABEL_37:
      v12 = -1073741637;
      v6 = 0LL;
LABEL_52:
      v7 = 0LL;
      goto LABEL_53;
    }
    if ( a3 == v26 && a2 == v36 )
    {
      v28 = v27 == v16[2].Children[1];
      if ( v27 >= v16[2].Children[1] )
      {
        goto LABEL_44;
      }
      if ( v42 < v25 )
      {
        v23 = v44;
        v16[2].Children[0] = (_RTL_BALANCED_NODE *)v40;
        *(_QWORD *)(ParentValue + 24) = v23 + a2;
        goto LABEL_49;
      }
    }
    v28 = v27 == v16[2].Children[1];
LABEL_44:
    if ( !v28 || v42 != v25 || a3 <= v26 || a2 <= v36 )
    {
      goto LABEL_37;
    }
    v29 = a3 - 1;
    v23 = v44;
    v16[2].Children[1] = (_RTL_BALANCED_NODE *)v29;
    *(_QWORD *)(ParentValue + 32) = a2 - 1;
LABEL_49:
    if ( (*(_DWORD *)&v16[2].0 & 1) != 0 )
    {
      v41 = *(_QWORD *)(ParentValue + 56);
      v8 = *(_DWORD *)(ParentValue + 64) & 1;
    }
LABEL_29:
    ++*((_QWORD *)SpinLock + 5);
    v24 = *(_QWORD *)v13;
    if ( (SpinLock[4] & 1) != 0 )
    {
      if ( !v24 )
      {
        goto LABEL_33;
      }
      v24 ^= v13;
    }
    if ( v24 )
    {
LABEL_34:
      v6 = P;
      v12 = 0;
      v7 = (void *)v41;
      goto LABEL_54;
    }
LABEL_33:
    *((_QWORD *)SpinLock + 9) = -1LL;
    *((_WORD *)SpinLock + 52) = 0;
    goto LABEL_34;
  }
  v12 = -1073740007;
LABEL_53:
  v23 = v44;
LABEL_54:
  if ( v43 != -1 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v43 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v43 + 1));
        v28 = (v33 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v33;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8((unsigned __int8)v43);
  }
  if ( v7 )
  {
    VmpUnlockMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v7, a2, v23, v36, v38, v8);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v39 )
  {
    VmpFreeMemoryRanges(v39);
  }
  return v12;
}
