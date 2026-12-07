/*
 * XREFs of MiLocateCombineBlock
 * Callers:
 *     MiCreateCombineAnchor
 *     MiProcessCrcList
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockShared
 *     ExpWaitForSpinLockSharedAndAcquire
 *     Feature_755394873__private_IsEnabledDeviceUsage
 *     KiRemoveSystemWorkPriorityKick
 */

_QWORD *__fastcall MiLocateCombineBlock(__int64 a1, unsigned __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  BOOL v10; // edx
  __int64 v11; // r12
  unsigned __int8 CurrentIrql; // di
  _DWORD *SchedulerAssist; // r10
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rax
  _QWORD *v18; // rax
  volatile signed __int32 *v19; // rcx
  unsigned __int8 v20; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  BOOL v27; // [rsp+90h] [rbp+18h]

  v5 = 0LL;
  v10 = Feature_755394873__private_IsEnabledDeviceUsage() != 0;
  v27 = v10;
  v11 = a1 + 16 * ((a2 & 0xF) + 6);
  if ( a4 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v14) = 4;
      }
      else
      {
        v14 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v14;
    }
    v15 = (_DWORD *)(v11 + 8);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v15, CurrentIrql);
    }
    else if ( !ExpTryAcquireSpinLockShared(v15) )
    {
      ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(v11 + 8), CurrentIrql);
    }
    v10 = v27;
  }
  v16 = *(_QWORD **)v11;
  if ( *(_QWORD *)v11 )
  {
    while ( a2 <= v16[3] )
    {
      if ( a2 >= v16[3] )
      {
        v17 = (v16[6] >> 55) & 0x1FLL;
        if ( a3 > (unsigned int)v17 )
        {
          break;
        }
        if ( a3 >= (unsigned int)v17 )
        {
          if ( !a5 )
          {
            goto LABEL_26;
          }
          if ( *a5 > v16[8] )
          {
            break;
          }
          if ( *a5 >= v16[8] )
          {
            goto LABEL_26;
          }
        }
      }
      v16 = (_QWORD *)*v16;
LABEL_25:
      if ( !v16 )
      {
        goto LABEL_26;
      }
    }
    v16 = (_QWORD *)v16[1];
    goto LABEL_25;
  }
LABEL_26:
  if ( v10 && v16 )
  {
    v18 = v16;
    if ( !v16[7] )
    {
      v18 = 0LL;
    }
    v5 = v18;
  }
  if ( !a4 )
  {
    v19 = (volatile signed __int32 *)(v11 + 8);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v19, retaddr);
    }
    else
    {
      _InterlockedAnd(v19, 0xBFFFFFFF);
      _InterlockedDecrement(v19);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && CurrentIrql <= 0xFu && v20 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v22 = CurrentPrcb->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v24 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    v10 = v27;
  }
  if ( v10 )
  {
    return v5;
  }
  if ( v16 && (v5 = v16, v16[7]) )
  {
    return v5;
  }
  else
  {
    return 0LL;
  }
}
