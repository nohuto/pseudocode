/*
 * XREFs of KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule
 * Callers:
 *     KiChooseTargetProcessor
 *     KiHeteroChooseTargetProcessor
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAddProcessorAffinityEx
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiIsIsolationUnitIdleByHandle
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiUpdateThreadPriority
 */

char __fastcall KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  struct _KPRCB *CurrentPrcb; // rbp
  LONG *v5; // r12
  char v10; // di
  char v11; // r15
  unsigned __int64 v12; // rbx
  __int64 v13; // rdx
  char v14; // al
  char v15; // al
  bool v16; // bl
  unsigned __int8 TargetType; // al
  int SingleTargetIndex; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v24[2]; // [rsp+30h] [rbp-38h] BYREF
  int v25; // [rsp+78h] [rbp+10h] BYREF

  CurrentPrcb = KeGetCurrentPrcb();
  v5 = (LONG *)(a2 + 112);
  v24[0] = 0LL;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a2 + 112));
  v10 = 1;
  v11 = 1;
  KiAcquirePrcbLocksForIsolationUnit(a1, a3, v24);
  if ( (unsigned int)KiIsIsolationUnitIdleByHandle(v24)
    && (*(_BYTE *)(a1 + 35) & 5) == 4
    && (*(_BYTE *)(a1 + 35) & 8) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 200);
    _InterlockedXor64((volatile signed __int64 *)(a2 + 80), v12);
    KiAdjustReadyQueueScanOwnerOnParkingChange(a1, a2, 0, 0LL);
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    v14 = *(_BYTE *)(a1 + 35) & 0xF7;
    *(_BYTE *)(a1 + 35) = v14;
    if ( (v14 & 1) != 0 )
    {
      v15 = 0;
      v16 = 0;
    }
    else
    {
      v25 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)a2, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( *(_QWORD *)a2 );
      }
      *(_QWORD *)(a2 + 8) ^= v12;
      _InterlockedAnd64((volatile signed __int64 *)a2, 0LL);
      *(_BYTE *)(a1 + 13243) = 1;
      v15 = 1;
      v16 = a1 != (_QWORD)CurrentPrcb;
    }
    KiUpdateThreadPriority(a1, v13, *(_QWORD *)(a1 + 24), 0, v15);
    _InterlockedAdd16((volatile signed __int16 *)(MmWriteableSharedUserData + 874), 1u);
    v11 = 0;
    if ( !v16 )
    {
      goto LABEL_22;
    }
    TargetType = CurrentPrcb->DeferredDispatchInterrupts.TargetType;
    if ( !TargetType )
    {
      CurrentPrcb->DeferredDispatchInterrupts.TargetType = 1;
      CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(a1 + 36);
LABEL_22:
      v22 = v24[0];
      v24[0] = 0LL;
      *a4 = v22;
      goto LABEL_24;
    }
    if ( TargetType == 1 )
    {
      SingleTargetIndex = CurrentPrcb->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( SingleTargetIndex == *(_DWORD *)(a1 + 36) )
      {
        goto LABEL_22;
      }
      p_MultipleTargetAffinity = &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity;
      CurrentPrcb->DeferredDispatchInterrupts.TargetType = 2;
      KeAddProcessorAffinityEx(&CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, SingleTargetIndex);
    }
    else
    {
      p_MultipleTargetAffinity = &CurrentPrcb->DeferredDispatchInterrupts.MultipleTargetAffinity;
    }
    v20 = *(unsigned __int8 *)(a1 + 208);
    v21 = *(_QWORD *)(a1 + 200);
    if ( p_MultipleTargetAffinity->Count <= (unsigned __int16)v20 )
    {
      if ( p_MultipleTargetAffinity->Size <= (unsigned __int16)v20 )
      {
        goto LABEL_22;
      }
      p_MultipleTargetAffinity->Count = v20 + 1;
    }
    p_MultipleTargetAffinity->Bitmap[v20] |= v21;
    goto LABEL_22;
  }
  v10 = 0;
LABEL_24:
  if ( v24[0] )
  {
    KiReleasePrcbLocksForIsolationUnit(v24);
  }
  if ( v11 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  return v10;
}
