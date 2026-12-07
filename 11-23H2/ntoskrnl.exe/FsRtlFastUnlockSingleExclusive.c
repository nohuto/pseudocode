/*
 * XREFs of FsRtlFastUnlockSingleExclusive
 * Callers:
 *     FsRtlFastUnlockSingle
 *     FsRtlPrivateRemoveLock
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreeToNPagedLookasideList
 *     FsRtlFindFirstOverlappingExclusiveNode
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlDelete
 *     RtlRealSuccessor
 */

__int64 __fastcall FsRtlFastUnlockSingleExclusive(
        __int64 a1,
        _RTL_SPLAY_LINKS *a2,
        unsigned __int64 *a3,
        _RTL_SPLAY_LINKS **a4,
        _RTL_SPLAY_LINKS *a5,
        int a6,
        __int64 a7,
        char a8,
        char a9)
{
  unsigned __int64 v9; // rbx
  __int64 v10; // r15
  KIRQL v14; // al
  _QWORD *v15; // rcx
  unsigned int v16; // edi
  unsigned __int64 v17; // r14
  PRTL_SPLAY_LINKS i; // rax
  PRTL_SPLAY_LINKS v20; // rbp
  RTL_SPLAY_LINKS *v21; // r12
  __int64 v22; // r8
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r9
  _DWORD *v34; // r8
  int v35; // eax
  __int64 v36; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v37; // [rsp+80h] [rbp+18h] BYREF
  _RTL_SPLAY_LINKS **v38; // [rsp+88h] [rbp+20h]

  v38 = a4;
  v9 = *a3;
  v10 = a1 + 24;
  v37 = *a3;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v15 = *(_QWORD **)(v10 + 16);
  v16 = 0;
  v17 = v14;
  if ( v15 )
  {
    v36 = (__int64)*a4 + v9 - 1;
    for ( i = (PRTL_SPLAY_LINKS)FsRtlFindFirstOverlappingExclusiveNode(v15, &v37, (unsigned __int64 *)&v36, 0LL, 0LL);
          ;
          i = RtlRealSuccessor(i) )
    {
      v20 = i;
      if ( !i )
      {
        break;
      }
      if ( i[2].Parent == a2 && i[2].LeftChild == a5 && HIDWORD(i[1].RightChild) == a6 )
      {
        v21 = i + 1;
        if ( i[1].Parent == (_RTL_SPLAY_LINKS *)v9 && i[1].LeftChild == *v38 )
        {
          if ( a2[5].Parent == v21 )
          {
            a2[5].Parent = 0LL;
          }
          *(_QWORD *)(v10 + 16) = RtlDelete(i);
          if ( *(_RTL_SPLAY_LINKS **)a1 == v21->Parent )
          {
            FsRtlPrivateResetLowestLockOffset((__int64 *)a1);
          }
          if ( !a8 && *(_QWORD *)(a1 + 16) )
          {
            KxReleaseSpinLock((volatile signed __int64 *)v10);
            if ( (_DWORD)KiIrqlFlags )
            {
              CurrentIrql = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                && CurrentIrql <= 0xFu
                && (unsigned __int8)v17 <= 0xFu
                && CurrentIrql >= 2u )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = CurrentPrcb->SchedulerAssist;
                v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
                v27 = (v26 & SchedulerAssist[5]) == 0;
                SchedulerAssist[5] &= v26;
                if ( v27 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                }
              }
            }
            __writecr8(v17);
            (*(void (__fastcall **)(__int64, PRTL_SPLAY_LINKS))(a1 + 16))(a7, v20 + 1);
            LOBYTE(v17) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
          }
          ExFreeToNPagedLookasideList(&FsRtlExclusiveLockLookasideList, v20);
          if ( a9 && *(_QWORD *)(v10 + 24) )
          {
            LOBYTE(v22) = v17;
            FsRtlPrivateCheckWaitingLocks(a1, v10, v22);
          }
          KxReleaseSpinLock((volatile signed __int64 *)v10);
          if ( (_DWORD)KiIrqlFlags )
          {
            v28 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v28 >= 2u )
            {
              v29 = KeGetCurrentPrcb();
              v30 = v29->SchedulerAssist;
              v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
              v27 = (v31 & v30[5]) == 0;
              v30[5] &= v31;
              if ( v27 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v29);
              }
            }
          }
          goto LABEL_4;
        }
      }
      if ( i[1].Parent > (_RTL_SPLAY_LINKS *)v9 )
      {
        break;
      }
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)v10);
  if ( (_DWORD)KiIrqlFlags )
  {
    v32 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v32 >= 2u )
    {
      v33 = KeGetCurrentPrcb();
      v34 = v33->SchedulerAssist;
      v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
      v27 = (v35 & v34[5]) == 0;
      v34[5] &= v35;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v33);
      }
    }
  }
  v16 = -1073741698;
LABEL_4:
  __writecr8((unsigned __int8)v17);
  return v16;
}
