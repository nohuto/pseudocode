/*
 * XREFs of MiLockProtoPoolPage
 * Callers:
 *     MiAllocateInPageSupport
 *     MiClearDriverHotPatchPtes
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiDeleteMergedPte
 *     MiDeleteSubsectionPages
 *     MiGetPageFileSectionForReservation
 *     MiInsertLargeVadMapping
 *     MiLockCode
 *     MiLockProtoPoolPageForce
 *     MiMigratePfn
 *     MiReplaceLockedPage
 *     MiResolveProtoCombine
 *     MiSoftFaultMappedView
 *     MiStealPage
 *     MiTranslatePageForCopy
 *     MiWalkEntireImage
 *     MiWalkVaRange
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmMapHotPatchTablePage
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiAreChargesNeededToLockPage
 *     MiChargeForLockedPage
 *     MiLockOwnedProtoPage
 */

__int64 __fastcall MiLockProtoPoolPage(unsigned __int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 *v3; // r15
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx
  unsigned __int8 CurrentIrql; // si
  volatile signed __int32 *v8; // r14
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *SchedulerAssist; // r9
  __int64 v15; // rdx
  unsigned __int8 v16; // cl
  struct _KPRCB *v17; // r10
  _DWORD *v18; // r9
  int v19; // eax
  bool v20; // zf
  unsigned __int8 v21; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v23; // r8
  int v24; // eax
  int v25; // [rsp+60h] [rbp+8h] BYREF
  int v26; // [rsp+70h] [rbp+18h] BYREF

  v3 = (unsigned __int64 *)(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  while ( 1 )
  {
    v4 = *v3;
    if ( (*v3 & 1) == 0 || (v4 & 0x200) != 0 )
    {
      return 0LL;
    }
    do
    {
      do
      {
        v5 = (v4 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( v5 > qword_140C65C60 );
    }
    while ( (*(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 );
    v6 = 48 * v5 - 0x220000000000LL;
    if ( a2 )
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v15) = 4;
        }
        else
        {
          v15 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v15;
      }
      v8 = (volatile signed __int32 *)(v6 + 24);
      v25 = 0;
      while ( _interlockedbittestandset64(v8, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v25);
        }
        while ( *(__int64 *)v8 < 0 );
      }
    }
    else
    {
      v8 = (volatile signed __int32 *)(v6 + 24);
      v26 = 0;
      CurrentIrql = 17;
      while ( _interlockedbittestandset64(v8, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v26);
        }
        while ( *(__int64 *)v8 < 0 );
      }
    }
    v9 = *v3;
    if ( (*v3 & 1) == 0 || (v9 & 0x200) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)v8, 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql != 17 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v21 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v23 = CurrentPrcb->SchedulerAssist;
            v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v20 = (v24 & v23[5]) == 0;
            v23[5] &= v24;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
      return 0LL;
    }
    if ( v5 == ((v9 >> 12) & 0xFFFFFFFFFFLL) )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)v8, 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v16 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
        {
          v17 = KeGetCurrentPrcb();
          v18 = v17->SchedulerAssist;
          v19 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v20 = (v19 & v18[5]) == 0;
          v18[5] &= v19;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick(v17);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(v6) || (unsigned int)MiChargeForLockedPage(v10, 1, v11, v12) )
  {
    ++*(_WORD *)(v6 + 32);
  }
  if ( CurrentIrql == 17 )
  {
    CurrentIrql = 17;
  }
  else
  {
    *a2 = CurrentIrql;
  }
  MiLockOwnedProtoPage(v6, CurrentIrql);
  return 48 * v5 - 0x220000000000LL;
}
