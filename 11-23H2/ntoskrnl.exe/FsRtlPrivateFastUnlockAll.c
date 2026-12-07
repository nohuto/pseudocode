/*
 * XREFs of FsRtlPrivateFastUnlockAll
 * Callers:
 *     FsRtlFastUnlockAll
 *     FsRtlFastUnlockAllByKey
 *     FsRtlProcessFileLock
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreeToNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     FsRtlSplitLocks
 *     IoGetRequestorProcess
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     RtlDelete
 *     RtlRealSuccessor
 */

__int64 __fastcall FsRtlPrivateFastUnlockAll(
        __int64 a1,
        _RTL_SPLAY_LINKS *a2,
        struct _KPROCESS *a3,
        int a4,
        char a5,
        __int64 a6)
{
  __int64 *v6; // r13
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  KIRQL v9; // al
  RTL_SPLAY_LINKS *v10; // r15
  KIRQL v11; // bp
  _RTL_SPLAY_LINKS *i; // rax
  PRTL_SPLAY_LINKS v13; // rax
  RTL_SPLAY_LINKS *v14; // rcx
  _RTL_SPLAY_LINKS *Parent; // r14
  _RTL_SPLAY_LINKS *v16; // rbx
  PRTL_SPLAY_LINKS v17; // r13
  _RTL_SPLAY_LINKS *v18; // r10
  RTL_SPLAY_LINKS *v19; // rdx
  PRTL_SPLAY_LINKS v20; // rbx
  void *v21; // rdi
  void **v22; // r15
  unsigned int v23; // ebx
  unsigned __int64 v25; // rax
  _RTL_SPLAY_LINKS *v26; // rax
  _RTL_SPLAY_LINKS *k; // rax
  PRTL_SPLAY_LINKS v28; // rdi
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  bool v33; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v37; // eax
  PVOID v38; // rbx
  _RTL_SPLAY_LINKS *j; // rax
  unsigned __int8 v40; // cl
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // eax
  KIRQL v44; // al
  _RTL_SPLAY_LINKS *m; // rax
  __int64 v46; // r14
  __int64 v47; // r13
  KIRQL v48; // dl
  unsigned __int8 v49; // cl
  struct _KPRCB *v50; // r8
  _DWORD *v51; // r10
  int v52; // eax
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  NTSTATUS v57; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v58; // [rsp+38h] [rbp-80h]
  RTL_SPLAY_LINKS *v59; // [rsp+40h] [rbp-78h]
  _RTL_SPLAY_LINKS *v60; // [rsp+48h] [rbp-70h] BYREF
  unsigned __int64 v61; // [rsp+50h] [rbp-68h] BYREF
  PVOID Entry; // [rsp+58h] [rbp-60h]
  _RTL_SPLAY_LINKS *v63; // [rsp+60h] [rbp-58h]
  char v64; // [rsp+C0h] [rbp+8h]

  v6 = *(__int64 **)(a1 + 24);
  v7 = 0LL;
  v57 = 0;
  Entry = 0LL;
  v58 = v6;
  if ( !v6 )
  {
    return 3221225598LL;
  }
  v8 = (__int64)(v6 + 3);
  a2[5].Parent = 0LL;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6 + 3);
  v10 = (RTL_SPLAY_LINKS *)v6[4];
  v11 = v9;
  if ( v10 )
  {
    for ( i = v10->LeftChild; i; i = i->LeftChild )
    {
      v10 = i;
    }
    v64 = 0;
    while ( 1 )
    {
      v13 = RtlRealSuccessor(v10);
      v14 = v10 - 1;
      v61 = 0LL;
      Parent = v10[-1].Parent;
      v16 = 0LL;
      v60 = 0LL;
      v17 = v13;
      v59 = v10 - 1;
      v18 = 0LL;
      v19 = v10 - 1;
      if ( !Parent )
      {
        v7 = 0LL;
        goto LABEL_15;
      }
      while ( 1 )
      {
        Entry = Parent;
        if ( Parent[1].LeftChild == a2
          && (struct _KPROCESS *)Parent[1].RightChild == a3
          && (!a5 || HIDWORD(Parent[1].Parent) == a4) )
        {
          break;
        }
        v19 = Parent;
        v59 = Parent;
LABEL_9:
        if ( !v18 )
        {
          if ( Parent[2].Parent > v16 )
          {
            v16 = Parent[2].Parent;
          }
          v60 = v16;
        }
        Parent = v19->Parent;
        if ( !v19->Parent )
        {
          goto LABEL_14;
        }
      }
      v25 = (unsigned __int64)Parent[2].Parent;
      if ( !v18 )
      {
        v18 = v19;
      }
      v63 = v18;
      if ( v25 > v7 )
      {
        v7 = v25;
      }
      v26 = v14[2].Parent;
      v61 = v7;
      if ( v19->Parent == v26 )
      {
        v14[2].Parent = v19;
      }
      v19->Parent = Parent->Parent;
      if ( !v58[2] )
      {
        break;
      }
      v64 = 1;
LABEL_14:
      v7 = 0LL;
      if ( v18 )
      {
        if ( v14->Parent )
        {
          FsRtlSplitLocks((__int64)v14, v18, &v61, &v60);
        }
        else
        {
          *(_QWORD *)(v8 + 8) = RtlDelete(v10);
          ExFreeToNPagedLookasideList(&FsRtlLockTreeNodeLookasideList, &v10[-1]);
        }
      }
LABEL_15:
      if ( v64 )
      {
        KxReleaseSpinLock((volatile signed __int64 *)v8);
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v11 <= 0xFu && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v37 = ~(unsigned __int16)(-1LL << (v11 + 1));
            v33 = (v37 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v37;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v11);
        v38 = Entry;
        ((void (__fastcall *)(__int64, char *))v58[2])(a6, (char *)Entry + 8);
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
        ExFreeToNPagedLookasideList(&FsRtlSharedLockLookasideList, v38);
        v17 = *(PRTL_SPLAY_LINKS *)(v8 + 8);
        v64 = 0;
        if ( v17 )
        {
          for ( j = v17->LeftChild; j; j = j->LeftChild )
          {
            v17 = j;
          }
        }
      }
      v10 = v17;
      if ( !v17 )
      {
        v6 = v58;
        goto LABEL_18;
      }
    }
    ExFreeToNPagedLookasideList(&FsRtlSharedLockLookasideList, Parent);
    v19 = v59;
    v14 = v10 - 1;
    v18 = v63;
    goto LABEL_9;
  }
  if ( v6[5] )
  {
LABEL_18:
    v20 = *(PRTL_SPLAY_LINKS *)(v8 + 16);
    if ( v20 )
    {
      for ( k = v20->LeftChild; k; k = k->LeftChild )
      {
        v20 = k;
      }
      do
      {
        v28 = RtlRealSuccessor(v20);
        if ( v20[2].Parent == a2
          && (struct _KPROCESS *)v20[2].LeftChild == a3
          && (!a5 || HIDWORD(v20[1].RightChild) == a4) )
        {
          *(_QWORD *)(v8 + 16) = RtlDelete(v20);
          if ( v6[2] )
          {
            KxReleaseSpinLock((volatile signed __int64 *)v8);
            if ( (_DWORD)KiIrqlFlags )
            {
              v40 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && v11 <= 0xFu && v40 >= 2u )
              {
                v41 = KeGetCurrentPrcb();
                v42 = v41->SchedulerAssist;
                v43 = ~(unsigned __int16)(-1LL << (v11 + 1));
                v33 = (v43 & v42[5]) == 0;
                v42[5] &= v43;
                if ( v33 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v41);
                }
              }
            }
            __writecr8(v11);
            ((void (__fastcall *)(__int64, RTL_SPLAY_LINKS *))v6[2])(a6, &v20[1]);
            v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
            v28 = *(PRTL_SPLAY_LINKS *)(v8 + 16);
            v11 = v44;
            if ( v28 )
            {
              for ( m = v28->LeftChild; m; m = m->LeftChild )
              {
                v28 = m;
              }
            }
          }
          ExFreeToNPagedLookasideList(&FsRtlExclusiveLockLookasideList, v20);
        }
        v20 = v28;
      }
      while ( v28 );
    }
    v21 = *(void **)(v8 + 24);
    v22 = (void **)(v8 + 24);
    if ( v21 )
    {
      do
      {
        v46 = *((_QWORD *)v21 + 3);
        v47 = *(_QWORD *)(v46 + 184);
        if ( a2 != *(_RTL_SPLAY_LINKS **)(v47 + 48)
          || a3 != IoGetRequestorProcess(*((PIRP *)v21 + 3))
          || a5 && a4 != *(_DWORD *)(v47 + 16) )
        {
          goto LABEL_102;
        }
        *(_BYTE *)(v46 + 69) = KeAcquireQueuedSpinLock(7uLL);
        _InterlockedExchange64((volatile __int64 *)(v46 + 104), 0LL);
        v48 = *(_BYTE *)(v46 + 69);
        if ( *(_BYTE *)(v46 + 68) )
        {
          v46 = 0LL;
        }
        KeReleaseQueuedSpinLock(7uLL, v48);
        if ( v46 )
        {
          *(_QWORD *)(v46 + 56) = 0LL;
          *v22 = *(void **)v21;
          if ( v21 == *(void **)(v8 + 32) )
          {
            *(_QWORD *)(v8 + 32) = v22;
          }
          KxReleaseSpinLock((volatile signed __int64 *)v8);
          if ( (_DWORD)KiIrqlFlags )
          {
            v49 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && v11 <= 0xFu && v49 >= 2u )
            {
              v50 = KeGetCurrentPrcb();
              v51 = v50->SchedulerAssist;
              v52 = ~(unsigned __int16)(-1LL << (v11 + 1));
              v33 = (v52 & v51[5]) == 0;
              v51[5] &= v52;
              if ( v33 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v50);
              }
            }
          }
          __writecr8(v11);
          FsRtlCompleteLockIrpReal(
            (__int64 (__fastcall *)(__int64, IRP *))v58[1],
            *((_QWORD *)v21 + 2),
            (IRP *)v46,
            STATUS_RANGE_NOT_LOCKED,
            &v57,
            0LL);
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
          v22 = (void **)(v8 + 24);
          ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v21);
        }
        else
        {
LABEL_102:
          v22 = (void **)v21;
        }
        v21 = *v22;
      }
      while ( *v22 );
    }
    FsRtlPrivateCheckWaitingLocks((__int64)v58, v8, v11);
    FsRtlPrivateResetLowestLockOffset(v58);
    KxReleaseSpinLock((volatile signed __int64 *)v8);
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v11 <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << (v11 + 1));
        v33 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
        }
      }
    }
    v23 = 0;
  }
  else
  {
    KxReleaseSpinLock(v6 + 3);
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v11 <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << (v11 + 1));
        v33 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
    v23 = -1073741698;
  }
  __writecr8(v11);
  return v23;
}
