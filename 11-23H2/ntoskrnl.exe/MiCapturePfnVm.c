/*
 * XREFs of MiCapturePfnVm
 * Callers:
 *     MiProcessCrcList
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckProcessCombineSequence
 *     MiCombineCandidate
 *     MiGetAnyMultiplexedVm
 *     MiGetCombineDomain
 *     MiGetTopLevelPfn
 *     MiHashIsCommon
 *     MiLockPageInline
 *     MiProcessSuitableForCombining
 *     MiReferenceOwningSession
 *     ObReferenceObjectSafeWithTag
 *     VmCheckPageCombine
 */

__int64 __fastcall MiCapturePfnVm(
        __int64 a1,
        ULONG_PTR a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        unsigned __int64 *a6,
        int *a7,
        __int64 *a8)
{
  __int64 *v8; // rbp
  _QWORD *v11; // r13
  int v12; // r14d
  unsigned __int64 v13; // rsi
  int v14; // r12d
  int v15; // ecx
  __int64 TopLevelPfn; // r13
  _DWORD *v17; // rbp
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 AnyMultiplexedVm; // rbx
  _QWORD *v23; // rax
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r10
  _DWORD *v26; // r8
  int v27; // eax
  bool v28; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v32; // eax
  int v33; // eax

  v8 = a5;
  v11 = *(_QWORD **)a1;
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 24;
  if ( MiHashIsCommon(a1, a4, 0LL) )
  {
    v12 = 1;
    *a8 = qword_140C67310;
  }
  else
  {
    v12 = 0;
  }
  v13 = (unsigned __int8)MiLockPageInline(a2);
  v14 = MiCombineCandidate(v11, a3, (_OWORD *)a2);
  if ( v14 )
  {
    v15 = (*(_DWORD *)(a2 + 16) >> 5) & 0x1F;
    *a6 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
    *a7 = v15;
    if ( v14 == 1 )
    {
      TopLevelPfn = MiGetTopLevelPfn(a2);
      v17 = (_DWORD *)((*(_QWORD *)TopLevelPfn >> 13) & 0x7FFFFFFFFFF0LL | 0xFFFF800000000000uLL);
      AnyMultiplexedVm = (unsigned __int64)(v17 + 416) & -(__int64)MiProcessSuitableForCombining(
                                                                     (__int64)v17,
                                                                     v18,
                                                                     v19,
                                                                     v20);
      if ( !v12 && ((v17[629] & 0x1000) != 0 || !MiCheckProcessCombineSequence((__int64)v17, *(_DWORD *)(a1 + 288))) )
      {
        AnyMultiplexedVm = 0LL;
      }
      if ( ObReferenceObjectSafeWithTag(v17, 'tlfD') )
      {
        *a5 = (__int64)v17;
      }
      else
      {
        AnyMultiplexedVm = 0LL;
      }
      v8 = a5;
      if ( TopLevelPfn != a2 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      goto LABEL_12;
    }
    if ( !v12 )
    {
      goto LABEL_24;
    }
    if ( v14 == 2 )
    {
      AnyMultiplexedVm = (__int64)MiGetAnyMultiplexedVm(2);
      goto LABEL_12;
    }
    v23 = MiReferenceOwningSession(a2);
    if ( v23 )
    {
      AnyMultiplexedVm = v23[171] + 192LL;
      *a5 = (__int64)v23;
    }
    else
    {
LABEL_24:
      AnyMultiplexedVm = 0LL;
    }
LABEL_12:
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v13 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
        v28 = (v32 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v32;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v13);
    if ( AnyMultiplexedVm )
    {
      if ( !v12 )
      {
        *a8 = MiGetCombineDomain(v14, AnyMultiplexedVm);
      }
      if ( v14 == 1 )
      {
        if ( *(_QWORD *)(*v8 + 2288) )
        {
          LOBYTE(v33) = VmCheckPageCombine(*v8, v12);
          return -(__int64)(v33 != 0) & AnyMultiplexedVm;
        }
      }
    }
    return AnyMultiplexedVm;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v24 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && (unsigned __int8)v13 <= 0xFu && v24 >= 2u )
    {
      v25 = KeGetCurrentPrcb();
      v26 = v25->SchedulerAssist;
      v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
      v28 = (v27 & v26[5]) == 0;
      v26[5] &= v27;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v25);
      }
    }
  }
  __writecr8(v13);
  return 0LL;
}
