/*
 * XREFs of MiEmptyDecayClusterTimers
 * Callers:
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExpAcquireSpinLockExclusive
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     MiDecayNodeNowEmpty
 *     MiRelinkDecayClusterTimer
 *     MiRelinkStandbyPage
 *     MiUnlinkDecayClusterTimer
 */

unsigned __int64 __fastcall MiEmptyDecayClusterTimers(__int64 a1)
{
  __int64 v1; // r13
  unsigned __int64 result; // rax
  unsigned __int8 v3; // cl
  __int64 v4; // r12
  int v5; // edi
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rdx
  LONG *v9; // rsi
  unsigned __int8 v10; // bp
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  volatile signed __int64 *v14; // rdi
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  int v17; // edi
  _DWORD *v18; // r8
  __int64 v19; // r9
  unsigned __int8 v20; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r9
  int v28; // eax
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  unsigned __int8 v33; // al
  bool v34; // cf
  unsigned __int8 v35; // cl
  _DWORD *v36; // r9
  int v37; // eax
  unsigned __int8 v38; // cl
  struct _KPRCB *v39; // r9
  _DWORD *v40; // r8
  int v41; // eax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  __int64 v43; // [rsp+60h] [rbp+8h]
  unsigned int v44; // [rsp+68h] [rbp+10h]

  v43 = a1;
  v1 = a1;
  LOBYTE(a1) = 1;
  result = KiQueryUnbiasedInterruptTime(a1);
  if ( result - *(_QWORD *)(v1 + 15784) < 0x989680 )
  {
    return result;
  }
  *(_QWORD *)(v1 + 15784) = result;
  v4 = v1 + 8LL * (*(_DWORD *)(v1 + 15776) & 3);
  v5 = ((*(_BYTE *)(v1 + 15776) & 3) + 1) & 3;
  v44 = v5;
  if ( *(_QWORD *)(v4 + 15744) >> 33 == 0x7FFFFFFFLL )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & v3) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v8) = 4;
      }
      else
      {
        v8 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v8;
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C68240);
    if ( *(_QWORD *)(v4 + 15744) >> 33 == 0x7FFFFFFFLL )
    {
      *(_DWORD *)(v1 + 15776) = v5;
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68240);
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
      result = CurrentIrql;
      goto LABEL_7;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68240);
    if ( (_DWORD)KiIrqlFlags )
    {
      v25 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
      {
        v26 = KeGetCurrentPrcb();
        v27 = v26->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v24 = (v28 & v27[5]) == 0;
        v27[5] &= v28;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v26);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  v9 = (LONG *)(v1 + 3416);
  while ( 1 )
  {
    v10 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu )
    {
      v18 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v10 == 2 )
      {
        LODWORD(v19) = 4;
      }
      else
      {
        v19 = (-1LL << (v10 + 1)) & 4;
      }
      v18[5] |= v19;
    }
    ExAcquireSpinLockSharedAtDpcLevel(v9);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140C68240, 0xFFu);
    }
    else
    {
      ExpAcquireSpinLockExclusive(&dword_140C68240, 0xFFu);
    }
    v11 = *(_QWORD *)(v4 + 15744) >> 33;
    if ( v11 == 0x7FFFFFFF )
    {
      break;
    }
    v12 = v11 + qword_140C68220;
    v13 = 48 * (v11 + qword_140C68220) - 0x220000000000LL;
    v14 = (volatile signed __int64 *)(v13 + 24);
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140C68240, retaddr);
      }
      else
      {
        dword_140C68240 = 0;
      }
      v15 = *(_QWORD *)(v13 + 16);
      if ( qword_140C65C00 && (v15 & 0x10) == 0 )
      {
        v15 &= ~qword_140C65C00;
      }
      v16 = (v15 >> 12) & 0xFFFFFFFFFFLL;
      if ( v16 == v12 )
      {
        if ( (*(_BYTE *)(v13 + 35) & 8) != 0 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C68240);
          MiUnlinkDecayClusterTimer(v13);
          MiRelinkDecayClusterTimer(v13, v44);
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68240);
        }
        else
        {
          MiDecayNodeNowEmpty(v12);
        }
        ExReleaseSpinLockSharedFromDpcLevel(v9);
LABEL_29:
        _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_30;
        }
        v35 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v35 > 0xFu || v10 > 0xFu )
        {
          goto LABEL_30;
        }
        v34 = v35 < 2u;
      }
      else
      {
        v13 = 48 * v16 - 0x220000000000LL;
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(v13 + 24), 0x3FuLL) )
        {
          _InterlockedAnd64(v14, 0x7FFFFFFFFFFFFFFFuLL);
          v17 = *(_BYTE *)(v13 + 35) & 7;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v9, retaddr);
          }
          else
          {
            _InterlockedAnd(v9, 0xBFFFFFFF);
            _InterlockedDecrement(v9);
          }
          MiRelinkStandbyPage(v13, v17);
          goto LABEL_29;
        }
        ExReleaseSpinLockSharedFromDpcLevel(v9);
        _InterlockedAnd64(v14, 0x7FFFFFFFFFFFFFFFuLL);
        if ( !(_DWORD)KiIrqlFlags )
        {
          goto LABEL_30;
        }
        v33 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v33 > 0xFu || v10 > 0xFu )
        {
          goto LABEL_30;
        }
        v34 = v33 < 2u;
      }
      if ( !v34 )
      {
        v30 = KeGetCurrentPrcb();
        v36 = v30->SchedulerAssist;
        v37 = ~(unsigned __int16)(-1LL << (v10 + 1));
        v24 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v24 )
        {
          goto LABEL_82;
        }
      }
      goto LABEL_30;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68240);
    ExReleaseSpinLockSharedFromDpcLevel(v9);
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v10 <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << (v10 + 1));
        v24 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v24 )
        {
LABEL_82:
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
LABEL_30:
    __writecr8(v10);
  }
  *(_DWORD *)(v43 + 15776) = v44;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68240);
  ExReleaseSpinLockSharedFromDpcLevel(v9);
  if ( (_DWORD)KiIrqlFlags )
  {
    v38 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && v10 <= 0xFu && v38 >= 2u )
    {
      v39 = KeGetCurrentPrcb();
      v40 = v39->SchedulerAssist;
      v41 = ~(unsigned __int16)(-1LL << (v10 + 1));
      v24 = (v41 & v40[5]) == 0;
      v40[5] &= v41;
      if ( v24 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v39);
      }
    }
  }
  result = v10;
LABEL_7:
  __writecr8(result);
  return result;
}
