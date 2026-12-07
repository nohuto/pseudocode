/*
 * XREFs of FsRtlFastUnlockSingleShared
 * Callers:
 *     FsRtlFastUnlockSingle
 *     FsRtlPrivateRemoveLock
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreeToNPagedLookasideList
 *     FsRtlFindFirstOverlappingSharedNode
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     FsRtlSplitLocks
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlDelete
 */

__int64 __fastcall FsRtlFastUnlockSingleShared(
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
  KIRQL v13; // al
  __int64 v14; // rcx
  unsigned int v15; // edi
  unsigned __int64 v16; // rbp
  __int64 FirstOverlappingSharedNode; // rax
  RTL_SPLAY_LINKS *v18; // r9
  _RTL_SPLAY_LINKS *v19; // rsi
  _RTL_SPLAY_LINKS *v20; // rax
  _RTL_SPLAY_LINKS *Parent; // r14
  _RTL_SPLAY_LINKS *v22; // r12
  _RTL_SPLAY_LINKS **p_LeftChild; // r8
  __int64 v24; // r8
  _RTL_SPLAY_LINKS *v26; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  bool v31; // zf
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r9
  _DWORD *v34; // r8
  int v35; // eax
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r9
  _DWORD *v38; // r8
  int v39; // eax
  unsigned __int64 v40[11]; // [rsp+30h] [rbp-58h] BYREF
  _RTL_SPLAY_LINKS *v41; // [rsp+90h] [rbp+8h] BYREF
  _RTL_SPLAY_LINKS *v42; // [rsp+98h] [rbp+10h]
  __int64 v43; // [rsp+A0h] [rbp+18h] BYREF
  _RTL_SPLAY_LINKS **v44; // [rsp+A8h] [rbp+20h]

  v44 = a4;
  v42 = a2;
  v9 = *a3;
  v10 = a1 + 24;
  v40[0] = *a3;
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v14 = *(_QWORD *)(v10 + 8);
  v15 = 0;
  v16 = v13;
  if ( !v14 )
  {
    goto LABEL_27;
  }
  v43 = (__int64)*a4 + v9 - 1;
  FirstOverlappingSharedNode = FsRtlFindFirstOverlappingSharedNode(v14, v40, (unsigned __int64 *)&v43, 0LL, 0LL);
  v18 = (RTL_SPLAY_LINKS *)FirstOverlappingSharedNode;
  if ( !FirstOverlappingSharedNode )
  {
    goto LABEL_27;
  }
  v19 = (_RTL_SPLAY_LINKS *)(FirstOverlappingSharedNode - 24);
  v20 = 0LL;
  Parent = v19->Parent;
  v22 = v19;
  v41 = 0LL;
  if ( Parent )
  {
    while ( 1 )
    {
      if ( Parent[1].LeftChild == v42 && Parent[1].RightChild == a5 && HIDWORD(Parent[1].Parent) == a6 )
      {
        p_LeftChild = &Parent->LeftChild;
        if ( Parent->LeftChild == (_RTL_SPLAY_LINKS *)v9 && Parent->RightChild == *v44 )
        {
          break;
        }
      }
      if ( Parent->LeftChild <= (_RTL_SPLAY_LINKS *)v9 )
      {
        v26 = Parent[2].Parent;
        v22 = Parent;
        Parent = Parent->Parent;
        if ( v20 < v26 )
        {
          v20 = v26;
        }
        v41 = v20;
        if ( Parent )
        {
          continue;
        }
      }
      goto LABEL_27;
    }
    if ( (_RTL_SPLAY_LINKS **)v42[5].Parent == p_LeftChild )
    {
      v42[5].Parent = 0LL;
    }
    if ( v22->Parent == v19[2].Parent )
    {
      v19[2].Parent = v22;
    }
    v22->Parent = Parent->Parent;
    if ( v22 == v19 )
    {
      if ( !v19->Parent )
      {
        *(_QWORD *)(v10 + 8) = RtlDelete(v18);
        ExFreeToNPagedLookasideList(&FsRtlLockTreeNodeLookasideList, v19);
        p_LeftChild = &Parent->LeftChild;
        v19 = 0LL;
      }
      if ( *(_RTL_SPLAY_LINKS **)a1 == *p_LeftChild )
      {
        FsRtlPrivateResetLowestLockOffset((__int64 *)a1);
      }
    }
    if ( v19 )
    {
      FsRtlSplitLocks((__int64)v19, v22, (unsigned __int64 *)&Parent[2], &v41);
    }
    if ( !a8 && *(_QWORD *)(a1 + 16) )
    {
      KxReleaseSpinLock((volatile signed __int64 *)v10);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v16 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
          v31 = (v30 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v30;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v16);
      (*(void (__fastcall **)(__int64, _RTL_SPLAY_LINKS **))(a1 + 16))(a7, &Parent->LeftChild);
      LOBYTE(v16) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v10);
    }
    ExFreeToNPagedLookasideList(&FsRtlSharedLockLookasideList, Parent);
    if ( a9 && *(_QWORD *)(v10 + 24) )
    {
      LOBYTE(v24) = v16;
      FsRtlPrivateCheckWaitingLocks(a1, v10, v24);
    }
    KxReleaseSpinLock((volatile signed __int64 *)v10);
    if ( (_DWORD)KiIrqlFlags )
    {
      v32 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && (unsigned __int8)v16 <= 0xFu && v32 >= 2u )
      {
        v33 = KeGetCurrentPrcb();
        v34 = v33->SchedulerAssist;
        v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
        v31 = (v35 & v34[5]) == 0;
        v34[5] &= v35;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v33);
        }
      }
    }
  }
  else
  {
LABEL_27:
    KxReleaseSpinLock((volatile signed __int64 *)v10);
    if ( (_DWORD)KiIrqlFlags )
    {
      v36 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && (unsigned __int8)v16 <= 0xFu && v36 >= 2u )
      {
        v37 = KeGetCurrentPrcb();
        v38 = v37->SchedulerAssist;
        v39 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
        v31 = (v39 & v38[5]) == 0;
        v38[5] &= v39;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
    }
    v15 = -1073741698;
  }
  __writecr8((unsigned __int8)v16);
  return v15;
}
