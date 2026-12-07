/*
 * XREFs of MmUpdateMdlTrackerForMdlSwitch
 * Callers:
 *     VmProbeAndLockPages
 *     VmUnlockPages
 * Callees:
 *     _guard_dispatch_icall
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiValidateMdlTracker
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MmUpdateMdlTrackerForMdlSwitch(ULONG_PTR BugCheckParameter3, int a2)
{
  PEPROCESS v4; // rbp
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 *v9; // rbx
  _BOOL8 v10; // r8
  ULONG_PTR v11; // r12
  unsigned __int64 *v12; // r15
  __int64 (__fastcall *v13)(unsigned __int64, __int64); // rbp
  unsigned __int64 v14; // rcx
  _QWORD *v15; // r14
  int v16; // eax
  _QWORD *v17; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  bool v23; // zf
  _KLOCK_QUEUE_HANDLE v24; // [rsp+30h] [rbp-38h] BYREF

  memset(&v24, 0, sizeof(v24));
  if ( (MmTrackLockedPages & 1) == 0 )
  {
    return;
  }
  v4 = *(PEPROCESS *)(BugCheckParameter3 + 16);
  if ( !v4 )
  {
    v4 = PsInitialSystemProcess;
  }
  v5 = v4[1].ActiveProcessors.StaticBitmap[11];
  if ( !v5 )
  {
    return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 24), &v24);
  if ( a2 )
  {
    v9 = *(unsigned __int64 **)v5;
    while ( v9 )
    {
      if ( BugCheckParameter3 >= v9[3] )
      {
        if ( BugCheckParameter3 <= v9[3] )
        {
          break;
        }
        v9 = (unsigned __int64 *)v9[1];
      }
      else
      {
        v9 = (unsigned __int64 *)*v9;
      }
    }
    if ( !v9 )
    {
      if ( *(_DWORD *)(v5 + 32) )
      {
        KeBugCheckEx(
          0x76u,
          8uLL,
          BugCheckParameter3,
          v4[1].Affinity.StaticBitmap[14],
          v4[1].ActiveProcessors.StaticBitmap[11]);
      }
      goto LABEL_32;
    }
    MiValidateMdlTracker((ULONG_PTR)v9, 1);
    v9[3] &= ~0x8000000000000000uLL;
    RtlAvlRemoveNode((unsigned __int64 *)v5, v9);
    v11 = *(_QWORD *)(BugCheckParameter3 + 48);
    v12 = (unsigned __int64 *)(v5 + 8);
    v13 = (__int64 (__fastcall *)(unsigned __int64, __int64))MiLockSwitchedMdlTrackerCompare;
  }
  else
  {
    v9 = *(unsigned __int64 **)(v5 + 8);
    if ( !v9 )
    {
      goto LABEL_48;
    }
    v14 = *(_QWORD *)(BugCheckParameter3 + 48);
    do
    {
      if ( v14 >= v9[8] )
      {
        if ( v14 <= v9[8] )
        {
          break;
        }
        v9 = (unsigned __int64 *)v9[1];
      }
      else
      {
        v9 = (unsigned __int64 *)*v9;
      }
    }
    while ( v9 );
    if ( !v9 )
    {
LABEL_48:
      if ( *(_DWORD *)(v5 + 32) )
      {
        KeBugCheckEx(
          0x76u,
          9uLL,
          BugCheckParameter3,
          v4[1].Affinity.StaticBitmap[14],
          v4[1].ActiveProcessors.StaticBitmap[11]);
      }
      goto LABEL_32;
    }
    v9[3] = BugCheckParameter3;
    MiValidateMdlTracker((ULONG_PTR)v9, 1);
    RtlAvlRemoveNode((unsigned __int64 *)(v5 + 8), v9);
    v12 = (unsigned __int64 *)v5;
    v13 = MiLockTrackerCompare;
    v11 = BugCheckParameter3;
  }
  v15 = (_QWORD *)*v12;
  LOBYTE(v10) = 0;
  if ( !*v12 )
  {
    goto LABEL_31;
  }
  while ( 1 )
  {
    v16 = ((__int64 (__fastcall *)(ULONG_PTR, _QWORD *, _BOOL8))v13)(v11, v15, v10);
    if ( v16 <= 0 )
    {
      break;
    }
    v17 = (_QWORD *)v15[1];
    if ( !v17 )
    {
      LOBYTE(v10) = 1;
      goto LABEL_31;
    }
LABEL_43:
    v15 = v17;
  }
  if ( v16 >= 0 )
  {
    KeBugCheckEx(0xD9u, 2uLL, (ULONG_PTR)v15, BugCheckParameter3, *(_QWORD *)(v5 + 16));
  }
  v17 = (_QWORD *)*v15;
  if ( *v15 )
  {
    goto LABEL_43;
  }
  LOBYTE(v10) = 0;
LABEL_31:
  RtlAvlInsertNodeEx(v12, (unsigned __int64)v15, v10, (unsigned __int64)v9);
LABEL_32:
  KxReleaseQueuedSpinLock((signed __int64)&v24, v6, v7, v8);
  OldIrql = v24.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v24.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v22 = ~(unsigned __int16)(-1LL << (v24.OldIrql + 1));
      v23 = (v22 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v22;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
