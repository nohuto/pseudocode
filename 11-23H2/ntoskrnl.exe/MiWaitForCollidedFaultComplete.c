/*
 * XREFs of MiWaitForCollidedFaultComplete
 * Callers:
 *     MiFlushWaitForReadInProgress
 *     MiHandleCollidedFault
 *     MiTranslatePageForCopy
 *     MiWalkEntireImage
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiFreeInPageSupportBlock
 *     MiImagePageOk
 *     MiIsFaultPteIntact
 *     MiLockNestedPageAtDpcInline
 *     MiLockPageInline
 *     MiReleaseFaultState
 *     MiRelockFaultState
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiWaitForCollidedFaultComplete(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        _DWORD *a5)
{
  __int64 v8; // rax
  _DWORD *v9; // r15
  __int64 v10; // r14
  __int64 v11; // r12
  __int64 v12; // rcx
  ULONG_PTR v13; // rsi
  __int64 v14; // r8
  __int64 *v16; // rax
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v18; // si
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  unsigned int v23; // ebx
  __int64 v24; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+78h] [rbp+10h]
  unsigned __int8 v26; // [rsp+88h] [rbp+20h] BYREF

  v26 = a4;
  v25 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  v8 = MI_READ_PTE_LOCK_FREE(v25);
  v9 = a5;
  v10 = *(_QWORD *)a2;
  v24 = v8;
  if ( *a5 )
  {
    goto LABEL_33;
  }
  if ( !(unsigned int)MiAddLockedPageCharge(a2, 2) )
  {
    *v9 = 1;
  }
  if ( *v9 )
  {
    goto LABEL_33;
  }
  if ( a3 && *(_WORD *)(a3 + 32) >= 0x7FFFu )
  {
    *v9 = 1;
    MiRemoveLockedPageChargeAndDecRef(a2);
  }
  if ( *v9 )
  {
LABEL_33:
    if ( a3 )
    {
      MiLockNestedPageAtDpcInline(a3);
      MiRemoveLockedPageChargeAndDecRef(a3);
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  _InterlockedAdd((volatile signed __int32 *)(v10 + 144), 1u);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, v26);
  }
  else
  {
    if ( (_DWORD)KiIrqlFlags
      && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
      && CurrentIrql <= 0xFu )
    {
      v18 = v26;
      if ( v26 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v18 = v26;
        v21 = ~(unsigned __int16)(-1LL << (v26 + 1));
        v22 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    else
    {
      v18 = v26;
    }
    __writecr8(v18);
  }
  v11 = 0LL;
  if ( a1[7] )
  {
    v11 = MiReleaseFaultState((__int64)(a1 + 7), 0x11u, 0LL);
  }
  v12 = *(_QWORD *)(v10 + 184);
  if ( v12 )
  {
    v16 = (__int64 *)KeAbPreAcquire(v12, 0LL, 0LL);
    v13 = (ULONG_PTR)v16;
    if ( v16 )
    {
      KeAbPreWait(v16);
    }
  }
  else
  {
    v13 = 0LL;
  }
  KeWaitForSingleObject((PVOID)(v10 + 24), WrPageIn, 0, 0, 0LL);
  if ( v13 )
  {
    KeAbPreAcquire(*(_QWORD *)(v10 + 184), v13, 0LL);
    KeAbPostReleaseEx(*(_QWORD *)(v10 + 184), v13);
  }
  MiFreeInPageSupportBlock((PSLIST_ENTRY)(v10 - 32));
  if ( a1[7] )
  {
    MiRelockFaultState((__int64)(a1 + 7), v11);
  }
  if ( *v9 )
  {
    return 3221226548LL;
  }
  if ( a3 )
  {
    MiRelockProtoPoolPage(a3, &v26);
    LODWORD(a5) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&a5);
      }
      while ( *(__int64 *)(a2 + 24) < 0 );
    }
  }
  else
  {
    MiLockPageInline(a2);
  }
  if ( (*(_QWORD *)(a2 + 24) & 0x4000000000000000LL) == 0 )
  {
    if ( (unsigned int)MiIsFaultPteIntact((__int64)a1, *a1, v25, &v24) && MiImagePageOk(*a1, a2, v14, 0LL) )
    {
      return 0LL;
    }
    MiRemoveLockedPageChargeAndDecRef(a2);
    return 3221226548LL;
  }
  v23 = (*(_BYTE *)(a2 + 35) & 0x10) != 0 ? 0xFFFFFBE3 : 0;
  MiRemoveLockedPageChargeAndDecRef(a2);
  return v23 - 1073740748;
}
